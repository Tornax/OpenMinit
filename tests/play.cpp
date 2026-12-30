// Plays the same scenarios on whichever engine it is linked with and reduces every step to a number.
// Playing them on both engines and comparing those numbers shows the first step where they differ.
//
// usage: play <data.win> <literals> <work folder> <boot|rooms|events|scripts|languages|saves|endings> <first> <count> [seed]
// VARIANT=<number> plays only that variant of each scenario, and VARIANTS=<count> that many of them.
// TYPES=1 also compares which kind of number each value is.
// ALL_CALLS=1 also records the functions that only compute something.
// PICTURES=<width>x<height> compares what a window of that size shows after each frame instead of the variables. It plays a single scenario,
// and SAVE_STEP=<step> also writes the picture of that step in the work folder.
// SOUND=<file> plays with sound and leaves in that file what is heard, as two channels of 32 bits. For a single scenario.
// PATIENCE=<number> gives each scenario that many times the usual time, for slow computers.
// TRACE=<file> also writes the last scenario as text.
#include <signal.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>

#include <algorithm>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "data/game_data.h"
#include "host.h"

using engine::GameData;

int64_t testNanoseconds = 1000000000;
const int64_t testDate = 1700000000;

namespace {

constexpr int BOOT_FRAMES = 700, ROOM_FRAMES = 300, EVENT_FRAMES = 6, EVENT_ROUNDS = 4, SCRIPT_ROUNDS = 8, VARIANTS = 10;
constexpr int SCENARIO_SECONDS = 4;
constexpr int KEY_CONFIRM = 88;
constexpr int64_t FRAME_NANOSECONDS = 16666667, QUESTION_NANOSECONDS = 100000;
constexpr uint32_t SEED = 1234;

// Functions that only compute something. What they return is seen wherever the game uses it.
const std::set<std::string> PURE = {
#include "pure_functions.inc"
};

const std::set<std::string> MISSING = {
#include "missing_functions.inc"
};

struct Recorder {
    uint64_t hash = 14695981039346656037u;
    std::FILE* steps = nullptr;
    std::FILE* text = nullptr;
} recorder;

GameData* game;
bool comparesPictures;
// False when only code ran since the last picture, since what it draws belongs to no frame
bool hasNewPicture;
int savedStep = -1;
std::string pictureName;
bool comparesTypes;
std::FILE* soundFile;
uint32_t randomState;
int variant;

// ===[ Recording ]===

void mix(const void* data, size_t length) {
    constexpr uint64_t FNV_PRIME = 0x100000001b3;
    for (const uint8_t* byte = static_cast<const uint8_t*>(data); length > 0; byte++, length--) {
        recorder.hash = (recorder.hash ^ *byte) * FNV_PRIME;
    }
}

__attribute__((format(printf, 1, 2))) void note(const char* format, ...) {
    if (recorder.text != nullptr) {
        va_list arguments;
        va_start(arguments, format);
        std::vfprintf(recorder.text, format, arguments);
        va_end(arguments);
    }
}

void recordText(const char* text) {
    mix(text, std::strlen(text) + 1);
    note(" \"%s\"", text);
}

void recordNumber(double number) {
    number = number == 0 ? 0 : std::isnan(number) ? NAN : number;
    mix(&number, sizeof(number));
    note(" %.17g", number);
}

bool isNumber(const EngineValue& value) { return value.type >= ENGINE_INT32 && value.type <= ENGINE_REAL; }

double numberOf(const EngineValue& value) {
    return value.type == ENGINE_REAL ? value.payload.real : value.type == ENGINE_INT64 ? static_cast<double>(value.payload.int64) : value.payload.int32;
}

void recordValue(const EngineValue& value) {
    uint8_t type = isNumber(value) && !comparesTypes ? static_cast<uint8_t>(ENGINE_REAL) : value.type;
    mix(&type, 1);
    if (isNumber(value)) {
        note(" %s", type == ENGINE_REAL ? "" : type == ENGINE_BOOL ? "bool" : "int");
        recordNumber(numberOf(value));
    } else if (value.type == ENGINE_STRING) {
        recordText(value.payload.string != nullptr ? value.payload.string : "");
    } else if (value.type == ENGINE_UNDEFINED) {
        note(" undefined");
    } else {
        note(" [");
        int rows = Host_arrayRows(value);
        for (int row = 0; row < rows; row++) {
            EngineValue* elements;
            int length = Host_arrayRow(value, row, &elements);
            mix(&length, sizeof(length));
            for (int i = 0; i < length; i++) {
                recordValue(elements[i]);
            }
            note(" |");
        }
        note(" ]");
    }
}

// Variables in the order of their names, without those that hold nothing
std::vector<HostVariable> variablesOf(HostInstance* instance) {
    static std::vector<HostVariable> found(4096);
    std::vector<HostVariable> variables(found.begin(), found.begin() + Host_variables(instance, found.data()));
    std::erase_if(variables, [](const HostVariable& v) { return v.value->type == ENGINE_UNDEFINED; });
    std::sort(variables.begin(), variables.end(), [](const HostVariable& a, const HostVariable& b) { return a.number < b.number; });
    return variables;
}

void recordVariables(HostInstance* instance) {
    for (const HostVariable& variable : variablesOf(instance)) {
        mix(&variable.number, sizeof(variable.number));
        note("\n    %s", variable.number >= 0 ? variableNames[variable.number] : "?");
        recordValue(*variable.value);
    }
}

void savePicture(const uint8_t* pixels, int width, int height) {
    std::FILE* file = std::fopen(pictureName.c_str(), "wb");
    std::fprintf(file, "P6 %d %d 255\n", width, height);
    for (int y = height - 1; y >= 0; y--) {
        for (int x = 0; x < width; x++) {
            std::fwrite(&pixels[(y * width + x) * 4], 1, 3, file);
        }
    }
    std::fclose(file);
}

void endPicture() {
    static int step = 0;
    if (!hasNewPicture) {
        return;
    }
    hasNewPicture = false;
    int width, height;
    const uint8_t* pixels = Host_picture(&width, &height);
    // Two pixels at a time, since there are many
    constexpr uint64_t PRIME = 0x9E3779B97F4A7C15;
    recorder.hash = Recorder().hash;
    for (size_t i = 0; i < static_cast<size_t>(width) * height / 2; i++) {
        uint64_t pair;
        std::memcpy(&pair, pixels + i * sizeof(pair), sizeof(pair));
        recorder.hash = (recorder.hash ^ pair) * PRIME;
        recorder.hash ^= recorder.hash >> 32;
    }
    if (step++ == savedStep) {
        savePicture(pixels, width, height);
    }
    std::fwrite(&recorder.hash, sizeof(recorder.hash), 1, recorder.steps);
    std::fflush(recorder.steps);
}

void endStep() {
    if (comparesPictures) {
        endPicture();
        return;
    }
    note("\nstate room %d", Host_room());
    recordNumber(Host_room());
    recordNumber(Host_pendingRoom());
    uint32_t random[17];
    Host_randomState(random);
    mix(random, sizeof(random));
    note(" random %u %u", random[0], random[1]);
    recordVariables(nullptr);
    for (int i = 0; i < Host_instanceCount(); i++) {
        double fields[HOST_FIELDS];
        int count = Host_fields(Host_instance(i), fields);
        note("\n  instance %d %s", static_cast<int>(fields[0]), std::string(game->objects[static_cast<int>(fields[1])].name).c_str());
        for (int field = 0; field < count; field++) {
            recordNumber(fields[field]);
        }
        recordVariables(Host_instance(i));
    }
    note("\nend of step\n");
    if (recorder.steps != nullptr) {
        std::fwrite(&recorder.hash, sizeof(recorder.hash), 1, recorder.steps);
        std::fflush(recorder.steps);
    }
    if (recorder.text != nullptr) {
        std::fflush(recorder.text);
    }
}

void startRecording(const std::string& name) {
    recorder.steps = std::fopen((name + ".steps").c_str(), "wb");
    pictureName = name + ".ppm";
    if (const char* trace = std::getenv("TRACE")) {
        recorder.text = std::fopen(trace, "w");
    }
    recorder.hash = Recorder().hash;
}

// ===[ Choosing values ]===

struct Literal {
    bool isText;
    double number;
    std::string text;
};

std::vector<std::vector<Literal>> codeLiterals, comparedNumbers;

// Values that each piece of code compares with, in literals.bin. One list for each code entry and then one for each variable
void readLiterals(const char* path) {
    std::FILE* file = std::fopen(path, "rb");
    if (file == nullptr) {
        std::perror(path);
        std::exit(2);
    }
    for (std::vector<Literal> list; int kind = std::fgetc(file);) {
        if (kind == EOF) {
            break;
        }
        Literal literal{kind == 't', 0, ""};
        uint32_t length;
        if (kind == '.') {
            (codeLiterals.size() < game->code.size() ? codeLiterals : comparedNumbers).push_back(std::exchange(list, {}));
            continue;
        }
        bool complete = kind == 'n' ? std::fread(&literal.number, sizeof(double), 1, file) == 1 : std::fread(&length, sizeof(length), 1, file) == 1;
        if (kind == 't' && complete) {
            literal.text.resize(length);
            complete = std::fread(literal.text.data(), 1, length, file) == length;
        }
        if (!complete) {
            break;
        }
        list.push_back(std::move(literal));
    }
    std::fclose(file);
    if (comparedNumbers.size() != static_cast<size_t>(variableNameCount)) {
        std::fprintf(stderr, "%s does not match this game\n", path);
        std::exit(2);
    }
}

uint32_t nextRandom(uint32_t limit) {
    randomState = randomState * 1664525u + 1013904223u;
    return (randomState >> 8) % limit;
}

EngineValue makeNumber(double number) {
    EngineValue value{};
    value.payload.real = number;
    value.type = ENGINE_REAL;
    return value;
}

EngineValue makeText(const char* text) {
    EngineValue value{};
    value.payload.string = text;
    value.type = ENGINE_STRING;
    return value;
}

double pickNumber(int variable, const std::vector<Literal>& literals) {
    constexpr double COMMON[] = {0, 1, -1, 2, 3, 4, 5, 10, 0.5, 60};
    if (variable >= 0 && !comparedNumbers[variable].empty() && nextRandom(4) != 0) {
        double number = comparedNumbers[variable][nextRandom(comparedNumbers[variable].size())].number;
        return number + (nextRandom(6) == 0 ? 1 : 0);
    }
    if (!literals.empty() && nextRandom(3) != 0) {
        const Literal& literal = literals[nextRandom(literals.size())];
        if (!literal.isText) {
            return literal.number + (nextRandom(6) == 0 ? 1 : 0);
        }
    }
    return COMMON[nextRandom(std::size(COMMON))];
}

int variableNamed(const char* name) {
    for (int i = 0; i < variableNameCount; i++) {
        if (std::strcmp(variableNames[i], name) == 0) {
            return i;
        }
    }
    std::fprintf(stderr, "the game has no variable %s\n", name);
    std::exit(2);
}

// Surfaces and uniforms have other numbers in each engine, so a made up one would mean something else.
// Without a font nothing would be written.
bool staysTheSame(int variable) {
    static const std::vector<int> handles = {variableNamed("textSurface"), variableNamed("dark"), variableNamed("exportSurface"),
                                             variableNamed("darkcol"), variableNamed("lightcol"), variableNamed("font")};
    return std::find(handles.begin(), handles.end(), variable) != handles.end();
}

// Gives variables with numbers other values, so conditions take branches that normal play would not reach
void mutate(HostInstance* instance, const std::vector<Literal>& literals, uint32_t oneIn) {
    for (const HostVariable& variable : variablesOf(instance)) {
        EngineValue* value = variable.value;
        if (isNumber(*value) && nextRandom(oneIn) == 0 && !staysTheSame(variable.number)) {
            *value = makeNumber(pickNumber(variable.number, literals));
        }
        if (value->type > ENGINE_REAL && Host_arrayRows(*value) > 0) {
            EngineValue* elements;
            int length = Host_arrayRow(*value, 0, &elements);
            for (int i = 0; i < length; i++) {
                if (isNumber(elements[i]) && nextRandom(oneIn * 2) == 0) {
                    Host_setElement(value, i, pickNumber(variable.number, literals));
                    Host_arrayRow(*value, 0, &elements);
                }
            }
        }
    }
}

// ===[ Playing ]===

HostInstance* firstInstance(const char* object) { return Host_find(game->find(object)); }

void setVariable(HostInstance* instance, const char* name, double number) { Host_setVariable(instance, variableNamed(name), number); }

void playFrame() {
    testNanoseconds += FRAME_NANOSECONDS;
    Host_playFrame();
    hasNewPicture = true;
    if (soundFile != nullptr) {
        std::fwrite(Host_sound(), sizeof(float), HOST_FRAME_SAMPLES * 2, soundFile);
    }
}

void mutateShared(const std::vector<Literal>& literals) {
    constexpr const char* SHARED[] = {"Player", "GameCont", "UberCont"};
    if (HostInstance* target = firstInstance(SHARED[nextRandom(3)])) {
        mutate(target, literals, 10);
    }
}

void playRoom(int room) {
    constexpr int KEYS[] = {37, 38, 39, 40, KEY_CONFIRM, 67, 80, 13};
    bool down[std::size(KEYS)] = {};
    std::string name(game->rooms[room].name);
    HostInstance* controller = firstInstance("GameCont");
    int x, y;
    if (controller != nullptr && name.size() > 3 && std::sscanf(&name[3], "%d_%d", &x, &y) == 2) {
        setVariable(controller, "mapx", x);
        setVariable(controller, "mapy", y);
        setVariable(controller, "mapdun", name.compare(0, 3, "dun") == 0);
        setVariable(controller, "maphom", name.compare(0, 3, "hom") == 0);
    }
    if (HostInstance* player = firstInstance("Player")) {
        Host_setPosition(player, game->rooms[room].width / 2, game->rooms[room].height / 2);
        setVariable(player, "my_health", 50);
    }
    Host_enterRoom(room);
    endStep();
    for (int frame = 0; frame < ROOM_FRAMES; frame++) {
        if (nextRandom(6) == 0) {
            uint32_t key = nextRandom(nextRandom(4) == 0 ? std::size(KEYS) : 5);
            down[key] = !down[key];
            Host_setKey(KEYS[key], down[key]);
        }
        playFrame();
        endStep();
    }
}

void runCode(int code, HostInstance* self, HostInstance* other, int object, int type, int subtype, EngineValue* arguments = nullptr, int count = 0) {
    testNanoseconds += FRAME_NANOSECONDS;
    EngineValue result = Host_run(code, self, other, object, type, subtype, arguments, count);
    recordValue(result);
    Engine_release(&result);
}

// Creates an object and runs each of its events many times with changing variables
void playEvents(int object) {
    HostInstance* player = firstInstance("Player");
    double fields[HOST_FIELDS] = {0, 0, 72, 60};
    if (player != nullptr) {
        Host_fields(player, fields);
    }
    double x = fields[2] + 8, y = fields[3];
    HostInstance* subject = Host_create(x, y, object);
    int id = Host_id(subject);
    endStep();
    for (int frame = 0; frame < EVENT_FRAMES; frame++) {
        playFrame();
        endStep();
    }
    for (int round = 0; round < EVENT_ROUNDS; round++) {
        for (const engine::ObjectEvent& event : game->objects[object].events) {
            subject = Host_find(id);
            if (subject != nullptr) {
                Host_fields(subject, fields);
            }
            // The game never runs the code of an object on an instance that has become another one
            if (subject == nullptr || Host_isDestroyed(subject) || fields[1] != object) {
                subject = Host_create(x, y, object);
                id = Host_id(subject);
            }
            if (variant > 0) {
                mutate(subject, codeLiterals[event.code], 3);
                for (int alarm = 0; alarm < HOST_ALARMS; alarm++) {
                    if (nextRandom(8) == 0) {
                        Host_setAlarm(subject, alarm, static_cast<int>(nextRandom(3)) - 1);
                    }
                }
                mutateShared(codeLiterals[event.code]);
            }
            note("\nevent %s %d %d", std::string(game->objects[object].name).c_str(), event.type, event.subtype);
            runCode(event.code, subject, firstInstance("Player"), object, event.type, event.subtype);
            endStep();
        }
        playFrame();
        endStep();
    }
}

void playScript(int script) {
    constexpr int ARGUMENTS = 10, TABLE_SIZE = 1000;
    int code = game->scripts[script].code;
    if (code < 0) {
        return;
    }
    const std::vector<Literal>& literals = codeLiterals[code];
    // Only odd variants give text where the script may expect a number
    bool givesText = variant % 2 == 1;
    // A script with so many texts is a table, so it gets every text once
    bool isTable = literals.size() > TABLE_SIZE && variant == 0;
    int rounds = isTable ? static_cast<int>(literals.size()) : SCRIPT_ROUNDS;
    for (int round = 0; round < rounds; round++) {
        HostInstance* player = firstInstance("Player");
        player = player != nullptr ? player : firstInstance("UberCont");
        if (player == nullptr) {
            return;
        }
        auto fromLiteral = [](const Literal& literal) { return literal.isText ? makeText(literal.text.c_str()) : makeNumber(literal.number); };
        EngineValue arguments[ARGUMENTS];
        for (EngineValue& argument : arguments) {
            uint32_t pick = nextRandom(givesText ? 14 : 10);
            argument = pick < 10    ? makeNumber(pick)
                       : pick == 10 ? makeNumber(-1)
                       : pick == 11 ? makeText("text")
                       : pick == 12 ? makeNumber(Host_id(player))
                                    : makeText("12");
            if (!literals.empty() && nextRandom(2) == 0) {
                const Literal& literal = literals[nextRandom(literals.size())];
                argument = givesText || !literal.isText ? fromLiteral(literal) : argument;
            }
        }
        if (isTable) {
            arguments[0] = fromLiteral(literals[round]);
        }
        if (variant > 0) {
            mutateShared(literals);
        }
        note("\nscript %s", std::string(game->scripts[script].name).c_str());
        runCode(code, player, player, HOST_NO_EVENT, HOST_NO_EVENT, HOST_NO_EVENT, arguments, ARGUMENTS);
        if (isTable && round % 64 != 0) {
            continue;
        }
        endStep();
        if (round % 4 == 3) {
            playFrame();
        }
    }
}

int scriptNamed(const char* name) {
    for (size_t i = 0; i < game->scripts.size(); i++) {
        if (game->scripts[i].name == name) {
            return game->scripts[i].code;
        }
    }
    std::fprintf(stderr, "the game has no script %s\n", name);
    std::exit(2);
}

void setText(HostInstance* instance, const char* name, EngineValue text) {
    // Borrowed, so each variable gets a reference of its own
    text.ownsReference = false;
    int number = variableNamed(name);
    for (const HostVariable& variable : variablesOf(instance)) {
        if (variable.number == number) {
            Engine_release(variable.value);
            *variable.value = Engine_copy(text);
        }
    }
}

void playMenu(HostInstance* menu, int pages) {
    constexpr int FRAMES = 40, KEYS[] = {40, 39, 37};
    int id = Host_id(menu);
    for (int page = 0; page < pages * FRAMES; page++) {
        menu = Host_find(id);
        if (menu == nullptr) {
            return;
        }
        if (page % FRAMES == 0) {
            setVariable(menu, "mode", page / FRAMES);
        }
        int key = KEYS[page / 4 % std::size(KEYS)];
        Host_setKey(key, page % 4 == 1);
        playFrame();
        endStep();
    }
}

// Every text of the game said by someone next to the player, then the pause and the menus
void playLanguage(int language) {
    constexpr int LINES = 690, PAUSE_PAGES = 2, MENU_PAGES = 7;
    HostInstance* controller = firstInstance("UberCont");
    setVariable(controller, "loc_lang", language + 1);
    runCode(scriptNamed("scrLocLoad"), controller, controller, HOST_NO_EVENT, HOST_NO_EVENT, HOST_NO_EVENT);

    double fields[HOST_FIELDS];
    Host_fields(firstInstance("Player"), fields);
    double x = fields[2], y = fields[3];
    int id = Host_id(Host_create(x - 8, y - 8, game->find("npc")));
    int line = scriptNamed("scrLine");
    for (int i = 1; i <= LINES; i++) {
        HostInstance* person = Host_find(id);
        if (person == nullptr) {
            break;
        }
        EngineValue number = makeNumber(i);
        EngineValue text = Host_run(line, person, person, HOST_NO_EVENT, HOST_NO_EVENT, HOST_NO_EVENT, &number, 1);
        for (const char* name : {"my_text", "my_wtxt", "my_htxt", "drawtext"}) {
            setText(person, name, text);
        }
        Engine_release(&text);
        setVariable(person, "txt", 1000);
        playFrame();
        endStep();
    }
    playMenu(Host_create(x, y, game->find("PauseMenu")), PAUSE_PAGES);
    playMenu(Host_create(x, y, game->find("MainMenu")), MENU_PAGES);
}

// Everything a game can have achieved, picked at random
void makeProgress(HostInstance* controller) {
    static const std::set<std::string> LISTS = {"tutorial", "item_got", "hpup_got", "coin_got", "thor_got", "tent_got", "ach_have", "area_visited"};
    static const std::set<std::string> COUNTS = {"runs", "coins", "hpups", "shrds", "snakekills", "vict_runs_normal", "vict_runs_second"};
    for (const HostVariable& variable : variablesOf(controller)) {
        std::string name = variableNames[variable.number];
        bool isQuest = name.starts_with("quest_");
        if (isNumber(*variable.value) && (isQuest || COUNTS.count(name) > 0)) {
            *variable.value = makeNumber(nextRandom(isQuest ? 3 : 40));
        } else if (isQuest || LISTS.count(name) > 0) {
            EngineValue* elements;
            int length = Host_arrayRow(*variable.value, 0, &elements);
            for (int i = 0; i < length; i++) {
                Host_setElement(variable.value, i, nextRandom(2));
            }
        }
    }
    setVariable(controller, "slotIsEmpty", 0);
}

// Saves the game as it is or, in the first variant, with a lot more done
void playSave() {
    constexpr int FRAMES = 60;
    HostInstance* controller = firstInstance("UberCont");
    if (variant == 0) {
        makeProgress(controller);
    }
    endStep();
    EngineValue file = makeText("minit_v1.sav");
    runCode(scriptNamed("scrSave"), controller, controller, HOST_NO_EVENT, HOST_NO_EVENT, HOST_NO_EVENT, &file, 1);
    for (int frame = 0; frame < FRAMES; frame++) {
        playFrame();
        endStep();
    }
}

// From the death of the last boss to the title, playing normally or in the mode for speedruns
void playEnding(int speedrun) {
    constexpr int FRAMES = 4000;
    setVariable(firstInstance("UberCont"), "speedrunmode", speedrun);
    int boss = game->find("Boss");
    auto hasBoss = [&](const engine::Room& room) {
        return std::any_of(room.instances.begin(), room.instances.end(), [&](const auto& instance) { return instance.object == boss; });
    };
    Host_enterRoom(static_cast<int>(std::find_if(game->rooms.begin(), game->rooms.end(), hasBoss) - game->rooms.begin()));
    Host_create(160, 120, game->find("EndBoss"));
    for (int frame = 0; frame < FRAMES; frame++) {
        playFrame();
        endStep();
    }
}

// Up to the first room with the player, past the intro and the menu
void boot(const char* data, const std::string& saves) {
    Host_start(data, saves.c_str(), SEED);
    for (int frame = 0; frame < BOOT_FRAMES; frame++) {
        if (frame == 420 || frame == 520) {
            Host_setKey(KEY_CONFIRM, true);
        }
        if (frame == 424 || frame == 524) {
            Host_setKey(KEY_CONFIRM, false);
        }
        playFrame();
        if (recorder.steps != nullptr) {
            endStep();
        }
    }
}

std::string absolute(const char* path) {
    char* full = realpath(path, nullptr);
    if (full == nullptr) {
        std::perror(path);
        std::exit(2);
    }
    std::string result = full;
    std::free(full);
    return result;
}

// The game also writes next to its data, so it plays from a folder of its own with nothing but links to what it needs
void enterOwnFolder(const std::string& folder, const std::string& data) {
    mkdir(folder.c_str(), 0700);
    std::string original = data.substr(0, data.rfind('/') + 1);
    bool linked = chdir(folder.c_str()) == 0;
    auto link = [&](const std::string& name) { linked = symlink((original + name).c_str(), name.c_str()) == 0 && linked; };
    link("data.win");
    link("minit_loc.csv");
    for (const engine::SoundAsset& sound : game->sounds) {
        if (sound.wave.empty()) {
            link(std::string(sound.file));
        }
    }
    if (!linked) {
        std::perror(folder.c_str());
        std::exit(2);
    }
}

void playScenario(const std::string& kind, const std::string& work, int number, uint32_t seed) {
    std::string name = work + "/" + Host_name() + "_" + kind + "_" + std::to_string(number) + "_" + std::to_string(variant);
    std::string saves = name + "_save/";
    mkdir(saves.c_str(), 0700);
    Host_setSaveFolder(saves.c_str());
    startRecording(name);
    randomState = number * 7919u + variant * 15485863u + seed * 104729u + 1;
    // Without this Android writes a long report for every scenario that is cut short
    signal(SIGABRT, SIG_DFL);
    signal(SIGSEGV, SIG_DFL);
    // Counts time of its own, since a phone may sleep in between
    bool isSlow = recorder.text != nullptr || comparesPictures || kind == "endings";
    const char* patience = std::getenv("PATIENCE");
    int seconds = SCENARIO_SECONDS * (patience != nullptr ? std::atoi(patience) : isSlow ? 20 : 1);
    itimerval limit{{0, 0}, {seconds, 0}};
    setitimer(ITIMER_VIRTUAL, &limit, nullptr);
    if (kind == "rooms") {
        playRoom(number);
    } else if (kind == "events") {
        playEvents(number);
    } else if (kind == "scripts") {
        playScript(number);
    } else if (kind == "saves") {
        playSave();
    } else if (kind == "endings") {
        playEnding(number);
    } else {
        playLanguage(number);
    }
}

}  // namespace

extern "C" {

bool Test_hasSound(void) { return soundFile != nullptr; }

static bool isRecorded(const char* name) {
    static const bool everything = std::getenv("ALL_CALLS") != nullptr;
    return MISSING.count(name) == 0 && (everything || PURE.count(name) == 0);
}

void Test_beforeCall(const char* name, const EngineValue* arguments, int32_t count) {
    // The game waits for some moments by asking for the time until they are over
    if (std::strcmp(name, "get_timer") == 0) {
        testNanoseconds += QUESTION_NANOSECONDS;
    }
    if (isRecorded(name)) {
        note("\ncall");
        recordText(name);
        for (int i = 0; i < count; i++) {
            recordValue(arguments[i]);
        }
    }
}

void Test_afterCall(const char* name, EngineValue result) {
    if (isRecorded(name)) {
        note("\n  gives");
        recordValue(result);
    }
}

}  // extern "C"

int main(int argc, char** argv) {
    if (argc < 7) {
        std::fprintf(stderr, "usage: play <data.win> <literals> <work folder> <boot|rooms|events|scripts|languages|saves|endings> <first> <count> [seed]\n");
        return 2;
    }
    mkdir(argv[3], 0700);
    std::string data = absolute(argv[1]), literals = absolute(argv[2]), work = absolute(argv[3]), kind = argv[4];
    int first = std::atoi(argv[5]), count = std::atoi(argv[6]);
    uint32_t seed = argc > 7 ? std::atoi(argv[7]) : 0;
    const char* only = std::getenv("VARIANT");
    int firstVariant = only != nullptr ? std::atoi(only) : 0;
    int variants = only != nullptr || kind == "rooms" ? 1 : VARIANTS;
    if (const char* wanted = std::getenv("VARIANTS"); wanted != nullptr && only == nullptr) {
        variants = std::atoi(wanted);
    }

    if (const char* path = std::getenv("SOUND")) {
        soundFile = std::fopen(path, "wb");
    }
    comparesTypes = std::getenv("TYPES") != nullptr;
    comparesPictures = std::getenv("PICTURES") != nullptr;
    if (const char* step = std::getenv("SAVE_STEP")) {
        savedStep = std::atoi(step);
    }
    game = new GameData(data);
    readLiterals(literals.c_str());
    std::string saves = work + "/" + Host_name() + "_boot_" + kind + "_" + std::to_string(first) + "/";
    mkdir(saves.c_str(), 0700);
    enterOwnFolder(work + "/" + Host_name() + "_game_" + kind + "_" + std::to_string(first), data);
    if (kind == "boot") {
        startRecording(work + "/" + Host_name() + "_boot_0_0");
    }
    boot("./data.win", saves);

    // The graphics of a process do not work in its children
    if (comparesPictures) {
        variant = firstVariant;
        if (kind != "boot") {
            playScenario(kind, work, first, seed);
        }
        std::fflush(nullptr);
        _exit(0);
    }

    // How each scenario ended goes next to its steps
    std::FILE* endings = std::fopen((work + "/" + Host_name() + "_" + kind + "_" + std::to_string(first) + ".endings").c_str(), "w");
    for (int number = first; number < first + count; number++) {
        for (variant = firstVariant; variant < firstVariant + variants; variant++) {
            std::fflush(nullptr);
            pid_t child = fork();
            if (child == 0) {
                if (kind != "boot") {
                    playScenario(kind, work, number, seed);
                }
                std::fflush(nullptr);
                _exit(0);
            }
            int status;
            waitpid(child, &status, 0);
            std::fprintf(endings, "%s %d %d %d\n", kind.c_str(), number, variant, WIFSIGNALED(status) ? WTERMSIG(status) : 0);
        }
    }
    std::fclose(endings);
}
