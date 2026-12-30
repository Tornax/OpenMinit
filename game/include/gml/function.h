// Calls between the game and the engine
#pragma once

#include "gml/object.h"

namespace minit {

// Function of the GameMaker runtime, looked up by name on its first call
class Builtin {
public:
    constexpr explicit Builtin(const char* name) : name_(name) {}

    template <class... Arguments>
    Value operator()(const Arguments&... arguments) {
        return invoke(static_cast<const Value&>(arguments)...);
    }

private:
    template <class... Values>
    Value invoke(const Values&... values) {
        EngineValue list[sizeof...(values) + 1] = {values.borrow()...};
        return call(list, sizeof...(values));
    }

    Value call(EngineValue* arguments, int count);

    const char* name_;
    EngineFunction function_ = nullptr;
    bool missing_ = false;
};

template <class Result, class... Arguments, int... index>
EngineValue callWithFrameArguments(Result (*code)(Arguments...), std::integer_sequence<int, index...>) {
    if constexpr (std::is_void_v<Result>) {
        code(any(Value(Engine_argument(index)))...);
        return var(0.0).release();
    } else {
        return code(any(Value(Engine_argument(index)))...).release();
    }
}

// Events take the instance they happen to
template <class Self>
EngineValue callWithFrameArguments(void (*code)(Self&), std::integer_sequence<int, 0>) {
    code(selfAs<Self>());
    return var(0.0).release();
}

template <class Result, class... Arguments>
constexpr int argumentCount(Result (*)(Arguments...)) { return sizeof...(Arguments); }

// Entry point the engine uses to run a translated event or script
template <auto code>
EngineValue entryPoint() {
    return callWithFrameArguments(code, std::make_integer_sequence<int, argumentCount(code)>());
}

}  // namespace minit
