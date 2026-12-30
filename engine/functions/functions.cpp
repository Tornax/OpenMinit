#include "functions/functions.h"

namespace engine {

static std::unordered_map<std::string_view, Function> collect() {
    std::unordered_map<std::string_view, Function> all;
    for (auto list : {mathFunctions, textFunctions, instanceFunctions, collisionFunctions, containerFunctions, fileFunctions,
                      viewFunctions, drawingFunctions, soundFunctions, inputFunctions, systemFunctions}) {
        for (const NamedFunction& entry : list()) {
            all.emplace(entry.name, entry.function);
        }
    }
    return all;
}

Function findFunction(std::string_view name) {
    static const std::unordered_map<std::string_view, Function> all = collect();
    auto found = all.find(name);
    return found != all.end() ? found->second : nullptr;
}

}  // namespace engine
