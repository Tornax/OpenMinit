#include "world/views.h"

#include <algorithm>
#include <cmath>

namespace engine {

void Views::clear() {
    views_ = {};
    // Numbers of cameras are never used twice
    std::fill(cameras_.begin(), cameras_.end(), Camera());
    enabled = false;
}

void Views::enter(const Room& room) {
    enabled = room.viewsEnabled;
    for (int i = 0; i < COUNT; i++) {
        const RoomView source = i < static_cast<int>(room.views.size()) ? room.views[i] : RoomView{};
        views_[i] = {source.enabled, source.portX, source.portY, source.portWidth, source.portHeight, i, -1};
        cameras_[i] = {static_cast<float>(source.x), static_cast<float>(source.y), source.width, source.height,
                       source.borderX, source.borderY, source.speedX, source.speedY, source.target, 0};
    }
}

Camera* Views::camera(int id) {
    return id >= 0 && id < static_cast<int>(cameras_.size()) ? &cameras_[id] : nullptr;
}

int Views::createCamera() {
    cameras_.emplace_back();
    return static_cast<int>(cameras_.size()) - 1;
}

void Views::showWholeRoom(const Room& room) {
    if (Camera* camera = cameraOf(0)) {
        camera->x = 0;
        camera->y = 0;
        camera->width = room.width;
        camera->height = room.height;
        camera->angle = 0;
    }
}

// New position of a camera along one axis, moving only when its target gets close to the border
static int followAxis(int position, int size, int target, int border, int speed, int roomSize) {
    int wanted = position;
    if (2 * border >= size) {
        wanted = target - size / 2;
    } else if (target - border < position) {
        wanted = target - border;
    } else if (target + border > position + size) {
        wanted = target + border - size;
    }
    wanted = std::max(wanted, 0);
    if (wanted + size > roomSize) {
        wanted = roomSize - size;
    }
    return speed >= 0 ? std::clamp(wanted, position - speed, position + speed) : wanted;
}

void Views::follow(const World& world, const Room& room) {
    if (!enabled) {
        return;
    }
    for (const View& view : views_) {
        Camera* camera = view.visible ? this->camera(view.camera) : nullptr;
        const Instance* target = camera != nullptr && camera->target >= 0 ? world.findActive(camera->target) : nullptr;
        if (target != nullptr) {
            int x = static_cast<int>(std::floor(target->x)), y = static_cast<int>(std::floor(target->y));
            camera->x = followAxis(camera->x, camera->width, x, camera->borderX, camera->speedX, room.width);
            camera->y = followAxis(camera->y, camera->height, y, camera->borderY, camera->speedY, room.height);
        }
    }
}

}  // namespace engine
