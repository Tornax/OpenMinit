// Views of the room and the cameras that move them
#pragma once

#include <array>
#include <optional>
#include <vector>

#include "world/world.h"

namespace engine {

struct Camera {
    float x = 0, y = 0;
    int width = 0, height = 0;
    int borderX = 0, borderY = 0;
    int speedX = 0, speedY = 0;
    int target = ENGINE_NOONE;
    float angle = 0;
};

struct View {
    bool visible = false;
    int portX = 0, portY = 0, portWidth = 0, portHeight = 0;
    int camera = 0;
    int surface = -1;
};

class Views {
public:
    static constexpr int COUNT = 8;

    void enter(const Room& room);
    void clear();
    // Moves the cameras that follow something
    void follow(const World& world, const Room& room);
    // Without views the first camera shows the whole room
    void showWholeRoom(const Room& room);

    bool enabled = false;

    View* view(int index) { return index >= 0 && index < COUNT ? &views_[index] : nullptr; }
    Camera* camera(int id);
    Camera* cameraOf(int view) { return view >= 0 && view < COUNT ? camera(views_[view].camera) : nullptr; }
    int createCamera();

private:
    std::array<View, COUNT> views_;
    // The first ones belong to the views of the room, the game creates the rest
    std::vector<Camera> cameras_{COUNT};
};

}  // namespace engine
