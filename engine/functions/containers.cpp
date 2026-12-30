// Maps, lists and JSON
#include "functions/functions.h"
#include "storage/json.h"

namespace engine {

static Map* mapAt(Game& game, int id) { return game.containers.maps.find(id); }
static List* listAt(Game& game, int id) { return game.containers.lists.find(id); }

template <Nested NESTED>
static void setInMap(Game& game, int id, const std::string& key, const Value& value) {
    if (Map* map = mapAt(game, id)) {
        map->set(key, {value, NESTED});
    }
}

static Value findInMap(Game& game, int id, const std::string& key) {
    const Map* map = mapAt(game, id);
    const Item* item = map != nullptr ? map->find(key) : nullptr;
    return item != nullptr ? item->value : Value();
}

static void addToList(Game& game, Arguments arguments) {
    if (List* list = listAt(game, arguments[0].int32())) {
        for (int i = 1; i < arguments.count(); i++) {
            list->push_back({arguments[i]});
        }
    }
}

static Value findInList(Game& game, int id, int position) {
    const List* list = listAt(game, id);
    return list != nullptr && position >= 0 && position < static_cast<int>(list->size()) ? (*list)[position].value : Value();
}

// Only a value of the same type counts as found
static double positionInList(Game& game, int id, const Value& wanted) {
    if (const List* list = listAt(game, id)) {
        for (size_t i = 0; i < list->size(); i++) {
            const Value& value = (*list)[i].value;
            bool isSame = value.type() == wanted.type() && !value.isUndefined() && !value.isArray() &&
                          (value.isText() ? value.view() == wanted.view() : value.real() == wanted.real());
            if (isSame) {
                return static_cast<double>(i);
            }
        }
    }
    return -1;
}

template <class T>
static void copyContents(T* target, const T* source) {
    if (target != nullptr && source != nullptr && target != source) {
        *target = *source;
    }
}

FunctionList containerFunctions() {
    static const FunctionList list = {
        {"ds_map_create", bind<[](Game& game) { return static_cast<double>(game.containers.maps.add({})); }>},
        {"ds_map_destroy", bind<[](Game& game, int id) { game.containers.destroyMap(id); }>},
        {"ds_map_add", bind<setInMap<Nested::None>>},
        {"ds_map_set", bind<setInMap<Nested::None>>},
        {"ds_map_add_map", bind<setInMap<Nested::Map>>},
        {"ds_map_add_list", bind<setInMap<Nested::List>>},
        {"ds_map_find_value", bind<findInMap>},
        {"ds_map_delete", bind<[](Game& game, int id, const std::string& key) {
             if (Map* map = mapAt(game, id)) {
                 map->remove(key);
             }
         }>},
        {"ds_map_copy", bind<[](Game& game, int target, int source) { copyContents(mapAt(game, target), mapAt(game, source)); }>},
        {"ds_list_create", bind<[](Game& game) { return static_cast<double>(game.containers.lists.add({})); }>},
        {"ds_list_destroy", bind<[](Game& game, int id) { game.containers.lists.remove(id); }>},
        {"ds_list_add", bind<addToList>},
        {"ds_list_find_value", bind<findInList>},
        {"ds_list_find_index", bind<positionInList>},
        {"ds_list_size", bind<[](Game& game, int id) {
             const List* list = listAt(game, id);
             return list != nullptr ? static_cast<double>(list->size()) : 0.0;
         }>},
        {"ds_list_copy", bind<[](Game& game, int target, int source) { copyContents(listAt(game, target), listAt(game, source)); }>},
        {"ds_list_mark_as_map", bind<[](Game& game, int id, int position) {
             List* list = listAt(game, id);
             if (list != nullptr && position >= 0 && position < static_cast<int>(list->size())) {
                 (*list)[position].nested = Nested::Map;
             }
         }>},
        {"json_decode", bind<[](Game& game, const Value& text) { return static_cast<double>(json::decode(game.containers, text)); }>},
        {"json_encode", bind<[](Game& game, int map) { return json::encode(game.containers, map); }>},
    };
    return list;
}

}  // namespace engine
