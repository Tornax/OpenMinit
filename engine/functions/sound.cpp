// Sound
#include "functions/functions.h"

namespace engine {

namespace {

bool exists(Game& game, const Value& sound) { return !sound.isUndefined() && game.mixer.exists(sound.int32()); }

void setMasterVolume(Game& game, int listener, double volume) {
    if (listener == 0) {
        game.mixer.setMasterVolume(volume);
    }
}

}  // namespace

FunctionList soundFunctions() {
    static const FunctionList list = {
        {"audio_play_sound", bind<[](Game& game, int sound, double priority, bool loops) {
             return static_cast<double>(game.mixer.play(sound, priority, loops));
         }>},
        {"audio_exists", bind<exists>},
        {"audio_is_playing", bind<[](Game& game, int target) { return game.mixer.isPlaying(target); }>},
        {"audio_sound_length", bind<[](Game& game, int target) { return game.mixer.length(target); }>},
        {"audio_sound_get_track_position", bind<[](Game& game, int target) { return game.mixer.position(target); }>},
        {"audio_sound_set_track_position", bind<[](Game& game, int target, double seconds) { game.mixer.setPosition(target, seconds); }>},
        {"audio_sound_gain", bind<[](Game& game, int target, double volume, int milliseconds) {
             game.mixer.setVolume(target, volume, milliseconds);
         }>},
        {"audio_sound_pitch", bind<[](Game& game, int target, double pitch) { game.mixer.setPitch(target, pitch); }>},
        {"audio_set_master_gain", bind<setMasterVolume>},
        {"audio_pause_sound", bind<[](Game& game, int target) { game.mixer.pause(target); }>},
        {"audio_resume_sound", bind<[](Game& game, int target) { game.mixer.resume(target); }>},
        {"audio_stop_sound", bind<[](Game& game, int target) { game.mixer.stop(target); }>},
        {"audio_stop_all", bind<[](Game& game) { game.mixer.stopAll(); }>},
    };
    return list;
}

}  // namespace engine
