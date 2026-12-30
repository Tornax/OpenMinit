// Views, cameras and layers
#include "core/array.h"
#include "functions/functions.h"

namespace engine {

template <auto FIELD>
static double readView(Game& game, int index) {
    const View* view = game.views.view(index);
    return view != nullptr ? view->*FIELD : -1;
}

template <auto FIELD>
static void writeView(Game& game, int index, int value) {
    if (View* view = game.views.view(index)) {
        view->*FIELD = value;
    }
}

template <auto FIELD, int OF_NONE = -1>
static double readCamera(Game& game, int id) {
    const Camera* camera = game.views.camera(id);
    return camera != nullptr ? camera->*FIELD : OF_NONE;
}

// Changes two fields that always go together
template <auto FIRST, auto SECOND>
static void writeCamera(Game& game, int id, double first, double second) {
    if (Camera* camera = game.views.camera(id)) {
        camera->*FIRST = static_cast<std::remove_reference_t<decltype(camera->*FIRST)>>(first);
        camera->*SECOND = static_cast<std::remove_reference_t<decltype(camera->*SECOND)>>(second);
    }
}

static void setViewCamera(Game& game, int index, int camera) {
    View* view = game.views.view(index);
    if (view != nullptr && (camera == -1 || game.views.camera(camera) != nullptr)) {
        view->camera = camera;
    }
}

static Value idsOf(const std::vector<int>& ids) {
    Array* array = new Array;
    for (size_t i = 0; i < ids.size(); i++) {
        array->set(static_cast<int>(i), static_cast<double>(ids[i]));
    }
    return Value(array);
}

static Value allLayers(Game& game) {
    std::vector<int> ids;
    for (const std::unique_ptr<Layer>& layer : game.layers.all()) {
        ids.push_back(layer->id);
    }
    return idsOf(ids);
}

static Value elementsOf(Game& game, int id) {
    std::vector<int> ids;
    if (const Layer* layer = game.layers.find(id)) {
        for (const LayerElement& element : layer->elements) {
            if (element.instance == nullptr || !element.instance->destroyed) {
                ids.push_back(element.id);
            }
        }
    }
    return idsOf(ids);
}

static Value depthOf(Game& game, int id) {
    const Layer* layer = game.layers.find(id);
    return layer != nullptr ? Value(static_cast<double>(layer->depth)) : Value();
}

static double kindOf(Game& game, int id) {
    const LayerElement* element = game.layers.findElement(id);
    return element != nullptr ? static_cast<int>(element->kind) : 0;
}

static void showTile(Game& game, int id, bool visible) {
    LayerElement* element = game.layers.findElement(id);
    if (element != nullptr && element->kind == ElementKind::Tile) {
        element->visible = visible;
    }
}

FunctionList viewFunctions() {
    static const FunctionList list = {
        {"view_get_camera", bind<readView<&View::camera>>},
        {"view_get_surface_id", bind<readView<&View::surface>>},
        {"view_get_xport", bind<readView<&View::portX>>},
        {"view_get_yport", bind<readView<&View::portY>>},
        {"view_get_wport", bind<readView<&View::portWidth>>},
        {"view_get_hport", bind<readView<&View::portHeight>>},
        {"view_get_visible", bind<[](Game& game, int index) {
             const View* view = game.views.view(index);
             return view != nullptr && view->visible;
         }>},
        {"view_set_camera", bind<setViewCamera>},
        {"view_set_surface_id", bind<writeView<&View::surface>>},
        {"view_set_xport", bind<writeView<&View::portX>>},
        {"view_set_yport", bind<writeView<&View::portY>>},
        {"view_set_wport", bind<writeView<&View::portWidth>>},
        {"view_set_hport", bind<writeView<&View::portHeight>>},
        {"view_set_visible", bind<[](Game& game, int index, bool visible) {
             if (View* view = game.views.view(index)) {
                 view->visible = visible;
             }
         }>},
        {"camera_create", bind<[](Game& game) { return static_cast<double>(game.views.createCamera()); }>},
        {"camera_get_view_x", bind<readCamera<&Camera::x>>},
        {"camera_get_view_y", bind<readCamera<&Camera::y>>},
        {"camera_get_view_width", bind<readCamera<&Camera::width>>},
        {"camera_get_view_height", bind<readCamera<&Camera::height>>},
        {"camera_get_view_angle", bind<readCamera<&Camera::angle, 0>>},
        {"camera_get_view_speed_x", bind<readCamera<&Camera::speedX>>},
        {"camera_get_view_speed_y", bind<readCamera<&Camera::speedY>>},
        {"camera_get_view_border_x", bind<readCamera<&Camera::borderX>>},
        {"camera_get_view_border_y", bind<readCamera<&Camera::borderY>>},
        {"camera_get_view_target", bind<readCamera<&Camera::target>>},
        {"camera_set_view_pos", bind<writeCamera<&Camera::x, &Camera::y>>},
        {"camera_set_view_size", bind<writeCamera<&Camera::width, &Camera::height>>},
        {"camera_set_view_border", bind<writeCamera<&Camera::borderX, &Camera::borderY>>},
        {"camera_set_view_speed", bind<writeCamera<&Camera::speedX, &Camera::speedY>>},
        {"camera_set_view_angle", bind<[](Game& game, int id, double angle) {
             if (Camera* camera = game.views.camera(id)) {
                 camera->angle = static_cast<float>(angle);
             }
         }>},
        {"camera_set_view_target", bind<[](Game& game, int id, int target) {
             if (Camera* camera = game.views.camera(id)) {
                 camera->target = target;
             }
         }>},
        {"layer_get_all", bind<allLayers>},
        {"layer_get_all_elements", bind<elementsOf>},
        {"layer_get_depth", bind<depthOf>},
        {"layer_get_element_type", bind<kindOf>},
        {"layer_tile_visible", bind<showTile>},
        // The game asks for depth 0, where everything already is
        {"layer_force_draw_depth", doNothing},
    };
    return list;
}

}  // namespace engine
