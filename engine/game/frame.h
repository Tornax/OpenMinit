// One step of the game and its picture, as every platform plays it
#pragma once

#include "game/game.h"

namespace engine {

enum class FrameResult { Show, Skip, Over };

// Plays a step on a window of that size. Only smooth steps can be shown halfway.
// It ends without showing anything, which is for the recording of the painter to do.
FrameResult playFrame(Game& game, int width, int height, bool smooth);

}  // namespace engine
