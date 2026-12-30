// Variables of GameMaker that belong to the whole game
#pragma once

#include "gml/scope.h"

namespace minit {

inline constexpr Variable<VariableId::application_surface> application_surface{ENGINE_SELF};
inline constexpr Variable<VariableId::async_load> async_load{ENGINE_SELF};
inline constexpr Variable<VariableId::keyboard_lastkey> keyboard_lastkey{ENGINE_SELF};
inline constexpr Variable<VariableId::os_type> os_type{ENGINE_SELF};
inline constexpr Variable<VariableId::pointer_null> pointer_null{ENGINE_SELF};
inline constexpr Variable<VariableId::room> room{ENGINE_SELF};
inline constexpr Variable<VariableId::room_height> room_height{ENGINE_SELF};
inline constexpr Variable<VariableId::room_speed> room_speed{ENGINE_SELF};
inline constexpr Variable<VariableId::room_width> room_width{ENGINE_SELF};
inline constexpr Variable<VariableId::view_wview> view_wview{ENGINE_SELF};
inline constexpr Variable<VariableId::view_xview> view_xview{ENGINE_SELF};
inline constexpr Variable<VariableId::working_directory> working_directory{ENGINE_SELF};

}  // namespace minit
