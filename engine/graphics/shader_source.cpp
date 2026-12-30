#include "graphics/shader_source.h"

namespace engine {

static bool isPartOfName(char character) {
    return (character >= 'a' && character <= 'z') || (character >= 'A' && character <= 'Z') || (character >= '0' && character <= '9') || character == '_';
}

static std::string_view newName(std::string_view name, ShaderKind kind) {
    if (name == "attribute") return "in";
    if (name == "varying") return kind == ShaderKind::Vertex ? "out" : "in";
    if (name == "texture2D") return "texture";
    if (name == "gl_FragColor") return "minit_FragColor";
    return name;
}

std::string toDesktopShader(std::string_view source, ShaderKind kind) {
    std::string result = "#version 330 core\n";
    if (kind == ShaderKind::Fragment) {
        result += "out vec4 minit_FragColor;\n";
    }
    for (size_t at = 0; at < source.size();) {
        size_t end = at;
        while (end < source.size() && isPartOfName(source[end])) {
            end++;
        }
        if (end == at) {
            result += source[at++];
        } else {
            result += newName(source.substr(at, end - at), kind);
            at = end;
        }
    }
    return result;
}

}  // namespace engine
