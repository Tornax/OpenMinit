#include "game/frame.h"

namespace engine {

FrameResult playFrame(Game& game, int width, int height, bool smooth) {
    game.window.width = width;
    game.window.height = height;
    game.painter.recording.followsMovement = smooth;
    game.step();
    game.draw();
    // Between two rooms there is nothing good to see
    bool leaves = game.pendingRoom() != Game::NO_ROOM;
    game.changeRoom();
    game.endFrame();
    return game.isOver() ? FrameResult::Over : leaves ? FrameResult::Skip : FrameResult::Show;
}

}  // namespace engine
