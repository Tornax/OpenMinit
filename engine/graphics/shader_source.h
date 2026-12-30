// Shaders are written for OpenGL ES 2, as GameMaker keeps them. This makes them fit for OpenGL 3.3.
#pragma once

#include <string>
#include <string_view>

namespace engine {

enum class ShaderKind { Vertex, Fragment };

std::string toDesktopShader(std::string_view source, ShaderKind kind);

}  // namespace engine
