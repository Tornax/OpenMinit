// Turns ordinary C++ functions into functions the game can call
#pragma once

#include <initializer_list>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "game/game.h"

namespace engine {

// What the game gave to a function. Reading past the end gives undefined, which counts as 0 or as no text.
class Arguments {
public:
    Arguments(const EngineValue* values, int count) : values_(values), count_(count) {}

    int count() const { return count_; }
    const Value& operator[](int index) const {
        static const Value undefined;
        return index < count_ ? Value::at(values_[index]) : undefined;
    }

private:
    const EngineValue* values_;
    int count_;
};

using Function = Value (*)(Game& game, Arguments arguments);

struct NamedFunction {
    std::string_view name;
    Function function;
};

using FunctionList = std::initializer_list<NamedFunction>;

namespace binding {

template <class Parameter>
decltype(auto) convert(const Value& value) {
    using T = std::remove_cvref_t<Parameter>;
    if constexpr (std::is_same_v<T, bool>) {
        return value.truth();
    } else if constexpr (std::is_same_v<T, int>) {
        return value.int32();
    } else if constexpr (std::is_same_v<T, double>) {
        return value.real();
    } else if constexpr (std::is_same_v<T, float>) {
        return static_cast<float>(value.real());
    } else if constexpr (std::is_same_v<T, std::string>) {
        return value.text();
    } else {
        static_assert(std::is_same_v<T, Value>, "functions take numbers, text or values");
        return (value);
    }
}

template <class Result, class... Parameters>
Value give(Result (*function)(Parameters...), Parameters... parameters) {
    if constexpr (std::is_void_v<Result>) {
        function(std::forward<Parameters>(parameters)...);
        return {};
    } else {
        return function(std::forward<Parameters>(parameters)...);
    }
}

template <class Result, class... Parameters>
Value call(Result (*function)(Parameters...), Game&, Arguments arguments) {
    return [&]<size_t... I>(std::index_sequence<I...>) {
        return give<Result, Parameters...>(function, convert<Parameters>(arguments[I])...);
    }(std::index_sequence_for<Parameters...>());
}

template <class Result, class... Parameters>
Value call(Result (*function)(Game&, Parameters...), Game& game, Arguments arguments) {
    return [&]<size_t... I>(std::index_sequence<I...>) {
        return give<Result, Game&, Parameters...>(function, game, convert<Parameters>(arguments[I])...);
    }(std::index_sequence_for<Parameters...>());
}

template <class Result>
Value call(Result (*function)(Arguments), Game&, Arguments arguments) {
    return give<Result, Arguments>(function, arguments);
}

template <class Result>
Value call(Result (*function)(Game&, Arguments), Game& game, Arguments arguments) {
    return give<Result, Game&, Arguments>(function, game, arguments);
}

}  // namespace binding

// The type of each parameter says how to read its argument, and the type of the result what the game receives.
// A function can ask for the game first, and for all of its arguments instead of one by one.
template <auto FUNCTION>
Value bind(Game& game, Arguments arguments) {
    return binding::call(+FUNCTION, game, arguments);
}

// For what has no effect here
inline Value doNothing(Game&, Arguments) { return {}; }

}  // namespace engine
