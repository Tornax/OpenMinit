// Drawing events, which are also part of the game since they run its code
#include "game/game.h"

namespace engine {

// An area of the given size over the whole window
Target Game::windowTarget(float width, float height) const {
    return {Device::WINDOW, {0, 0, window.width, window.height}, {0, 0, width, height}};
}

Target Game::roomTarget(const Port& port, const Camera& camera) const {
    Area area{camera.x, camera.y, static_cast<float>(camera.width), static_cast<float>(camera.height)};
    return {surfaces.application().canvas, port, area};
}

void Game::draw() {
    float width = static_cast<float>(window.width), height = static_cast<float>(window.height);
    painter.drawOn(windowTarget(width, height));
    painter.clear(window.color);

    drawViews();

    painter.drawOn(windowTarget(width, height));
    if (showsRoom) {
        showRoom();
    }
    fireDrawing(events::DRAW_POST);
    painter.drawOn(windowTarget(interfaceWidth > 0 ? static_cast<float>(interfaceWidth) : width,
                                interfaceHeight > 0 ? static_cast<float>(interfaceHeight) : height));
    fireDrawing(events::DRAW_GUI);
}

void Game::drawViews() {
    const Port whole{0, 0, data.windowWidth, data.windowHeight};
    bool drawn = false;
    painter.drawOn(roomTarget(whole, *views.camera(0)));
    painter.clear(BLACK);
    for (int i = 0; views.enabled && i < Views::COUNT; i++) {
        const View& view = *views.view(i);
        const Camera* camera = views.cameraOf(i);
        if (view.visible && camera != nullptr) {
            painter.drawOn(roomTarget({view.portX, view.portY, view.portWidth, view.portHeight}, *camera));
            drawView();
            drawn = true;
        }
    }
    if (!drawn) {
        views.showWholeRoom(room());
        painter.drawOn(roomTarget(whole, *views.camera(0)));
        drawView();
    }
}

// As big as it fits, in the middle and with its own shape
void Game::showRoom() {
    const Surface& surface = surfaces.application();
    bool isWide = surface.width * window.height / surface.height < window.width;
    int width = isWide ? surface.width * window.height / surface.height : window.width;
    int height = isWide ? window.height : surface.height * window.width / surface.width;
    painter.setBlending(Blend::One, Blend::Zero);
    painter.canvas(surface.canvas, {static_cast<float>((window.width - width) / 2), static_cast<float>((window.height - height) / 2),
                                    static_cast<float>(width), static_cast<float>(height)});
    painter.setNormalBlending();
}

// The game can create, move or destroy anything while it draws, so nothing is kept from one step to the next
void Game::drawView() {
    Layers::Place last;
    while (Layer* layer = layers.next(last)) {
        last = {layer->depth, layer->order};
        if (!layer->visible) {
            continue;
        }
        int id = layer->id;
        for (size_t i = 0; layer != nullptr && i < layer->elements.size(); i++) {
            drawElement(*layer, layer->elements[i]);
            layer = layers.find(id);
        }
    }
    fireDrawing(events::DRAW_END);
}

void Game::drawElement(const Layer& layer, const LayerElement& element) {
    if (!element.visible) {
        return;
    }
    switch (element.kind) {
        case ElementKind::Background: {
            uint32_t color = layer.source->color;
            painter.rectangle({0, 0, static_cast<float>(room().width), static_cast<float>(room().height)},
                              {color, static_cast<float>(color >> 24) / 255});
            break;
        }
        case ElementKind::Tile:
            if (const Sprite* sprite = sprites.find(element.tile->sprite)) {
                painter.tile(*sprite, *element.tile);
            }
            break;
        case ElementKind::Instance: {
            Instance& instance = *element.instance;
            if (!instance.active || !instance.visible) {
                break;
            }
            if (events.find(instance.object, events::DRAW) != nullptr) {
                fire(instance, events::DRAW);
            } else {
                drawInstance(instance);
            }
            break;
        }
    }
}

void Game::drawInstance(const Instance& instance) {
    if (const Sprite* sprite = sprites.find(instance.sprite)) {
        painter.author = instance.id;
        painter.sprite(*sprite, static_cast<int>(instance.imageIndex),
                       {instance.x, instance.y, instance.xScale, instance.yScale, static_cast<float>(instance.angle)}, {instance.blend, instance.alpha});
    }
}

void Game::fireDrawing(Event event) {
    if (events.responders(event).empty()) {
        return;
    }
    for (Instance* instance : layers.instances()) {
        if (instance->active && instance->visible && instance->layer != nullptr && instance->layer->visible) {
            fire(*instance, event);
        }
    }
}

void Game::endFrame() {
    keyboard.endStep();
    gamepads.endStep();
    mixer.startNew();
}

}  // namespace engine
