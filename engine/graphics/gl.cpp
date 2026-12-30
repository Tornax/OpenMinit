#ifdef MINIT_LOAD_OPENGL
#include "graphics/gl.h"

#include "core/fatal.h"

namespace engine {

#define DEFINE(TYPE, NAME) TYPE NAME = nullptr;
FOR_EACH_GL_FUNCTION(DEFINE)
#undef DEFINE

bool loadOpenGl(GlFunction (*find)(const char* name)) {
    bool complete = true;
#define LOAD(TYPE, NAME)                                  \
    NAME = reinterpret_cast<TYPE>(find(#NAME));           \
    if (NAME == nullptr) {                                \
        log("the graphics driver does not have " #NAME);  \
        complete = false;                                 \
    }
    FOR_EACH_GL_FUNCTION(LOAD)
#undef LOAD
    return complete;
}

}  // namespace engine
#endif
