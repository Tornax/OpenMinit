// Clock, window and services of other platforms
#include <algorithm>

#include "core/fatal.h"
#include "functions/functions.h"

namespace engine {

// GameMaker counts days, starting in 1899
static double currentDate(Game& game) {
    constexpr double SECONDS_PER_DAY = 86400, DAY_OF_1970 = 25569;
    return static_cast<double>(game.platform.date()) / SECONDS_PER_DAY + DAY_OF_1970;
}

static double playedMicroseconds(Game& game) { return static_cast<double>(game.playedTime()) / 1000.0; }

static double compareDates(double first, double second) { return first < second ? -1.0 : first > second ? 1.0 : 0.0; }

// There is a single user, who always accepts
static double pickAccount(Game& game, double gamepad) {
    double request = game.nextRequest();
    game.answerLater({events::ASYNC_DIALOG, {{"id", request}, {"user", 1.0}, {"pad_index", static_cast<double>(static_cast<int>(gamepad))}}});
    return request;
}

FunctionList systemFunctions() {
    static const FunctionList list = {
        {"get_timer", bind<playedMicroseconds>},
        {"date_current_datetime", bind<currentDate>},
        {"date_compare_datetime", bind<compareDates>},
        {"show_debug_message", bind<[](const std::string& message) { log("%s", message.c_str()); }>},
        {"show_error", bind<[](const std::string& message) { log("error of the game: %s", message.c_str()); }>},
        {"os_get_language", bind<[](Game& game) { return game.settings.language; }>},
        {"os_is_paused", bind<[] { return false; }>},

        {"display_get_width", bind<[](Game& game) { return static_cast<double>(game.window.width); }>},
        {"display_get_height", bind<[](Game& game) { return static_cast<double>(game.window.height); }>},
        {"display_get_orientation", doNothing},
        {"display_set_gui_size", bind<[](Game& game, int width, int height) {
             game.interfaceWidth = std::max(width, 0);
             game.interfaceHeight = std::max(height, 0);
         }>},
        {"display_set_gui_maximise", bind<[](Game& game) { game.interfaceWidth = game.interfaceHeight = 0; }>},
        {"window_get_width", bind<[](Game& game) { return static_cast<double>(game.window.width); }>},
        {"window_get_height", bind<[](Game& game) { return static_cast<double>(game.window.height); }>},
        {"window_get_x", bind<[](Game& game) { return static_cast<double>(game.platform.windowPlace().x); }>},
        {"window_get_y", bind<[](Game& game) { return static_cast<double>(game.platform.windowPlace().y); }>},
        {"window_get_fullscreen", bind<[](Game& game) { return game.platform.isFullscreen(); }>},
        {"window_has_focus", bind<[](Game& game) { return game.platform.hasFocus(); }>},
        {"window_set_colour", bind<[](Game& game, int color) { game.window.color = static_cast<uint32_t>(color); }>},
        {"window_set_fullscreen", bind<[](Game& game, bool full) { game.platform.setFullscreen(full); }>},
        {"window_set_position", bind<[](Game& game, int x, int y) { game.platform.setWindowPlace({x, y}); }>},
        {"window_set_size", bind<[](Game& game, int width, int height) { game.platform.setWindowSize(width, height); }>},

        {"steam_initialised", bind<[] { return 0.0; }>},
        {"steam_file_exists", bind<[] { return 0.0; }>},
        {"steam_file_read", doNothing},
        {"steam_file_write", doNothing},
        {"xboxone_show_account_picker", bind<pickAccount>},
        {"xboxone_is_suspending", bind<[] { return false; }>},
        {"xboxone_is_constrained", bind<[] { return false; }>},
        {"xboxone_suspend", bind<[] { return 0.0; }>},
        {"xboxone_set_savedata_user", bind<[] { return 0.0; }>},

        // Nothing here has a store, achievements or a server to talk to
        {"extension_stubfunc_real", doNothing},
        {"extension_stubfunc_string", doNothing},
        {"http_get", doNothing},
        {"http_request", doNothing},
        {"sha1_string_unicode", doNothing},
        {"psn_init_trophy", doNothing},
        {"psn_load_modules", doNothing},
        {"psn_unlock_trophy", doNothing},
        {"steam_get_achievement", doNothing},
        {"steam_set_achievement", doNothing},
        {"switch_accounts_select_account", doNothing},
        {"switch_controller_support_get_selected_id", doNothing},
        {"switch_controller_support_set_defaults", doNothing},
        {"switch_controller_support_set_singleplayer_only", doNothing},
        {"switch_controller_support_show", doNothing},
        {"switch_language_get_desired_language", doNothing},
        {"switch_save_data_commit", doNothing},
        {"switch_save_data_mount", doNothing},
        {"switch_save_data_unmount", doNothing},
        {"xboxone_fire_event", doNothing},
        {"xboxone_gamedisplayname_for_user", doNothing},
        {"xboxone_generate_player_session_id", doNothing},
        {"xboxone_get_activating_user", doNothing},
        {"xboxone_pad_for_user", doNothing},
        {"xboxone_set_rich_presence", doNothing},
        {"xboxone_stats_setup", doNothing},
        {"xboxone_user_for_pad", doNothing},
        {"xboxone_user_id_for_user", doNothing},
    };
    return list;
}

}  // namespace engine
