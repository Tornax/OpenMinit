#include "gml/function.h"

#include <cstdio>

namespace minit {

Value Builtin::call(EngineValue* arguments, int count) {
    if (function_ == nullptr) {
        if (missing_) {
            return undefined;
        }
        function_ = Engine_findFunction(name_);
        if (function_ == nullptr) {
            std::fprintf(stderr, "Native: the engine has no function %s\n", name_);
            missing_ = true;
            return undefined;
        }
    }
    return Value(Engine_call(function_, arguments, count));
}

}  // namespace minit
