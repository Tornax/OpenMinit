// Maps and lists as JSON text
#pragma once

#include <string>

#include "storage/containers.h"

namespace engine::json {

// Always gives a map. Anything that is not an object ends up under the key "default", even text that is not JSON.
int decode(Containers& containers, const Value& text);
std::string encode(const Containers& containers, int map);

}  // namespace engine::json
