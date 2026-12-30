// Numbers, angles and random numbers
#include <algorithm>
#include <cmath>
#include <limits>

#include "core/array.h"
#include "core/maths.h"
#include "functions/functions.h"

namespace engine {

static double maximum(Arguments arguments) {
    double result = -std::numeric_limits<double>::infinity();
    for (int i = 0; i < arguments.count(); i++) {
        result = std::max(result, arguments[i].real());
    }
    return result;
}

static double minimum(Arguments arguments) {
    double result = std::numeric_limits<double>::infinity();
    for (int i = 0; i < arguments.count(); i++) {
        result = std::min(result, arguments[i].real());
    }
    return result;
}

// With an even count it is the higher of the two in the middle
static double median(Arguments arguments) {
    std::vector<double> numbers;
    for (int i = 0; i < arguments.count(); i++) {
        numbers.push_back(arguments[i].real());
    }
    std::sort(numbers.begin(), numbers.end());
    return numbers.empty() ? 0 : numbers[numbers.size() / 2];
}

// Results this small are only an error of rounding
static double dropTiny(double number) { return std::fabs(number) < 0.0001 ? 0 : number; }

static double pointDirection(double x1, double y1, double x2, double y2) {
    double x = x2 - x1, y = y2 - y1;
    if (x == 0) {
        return y > 0 ? 270 : y < 0 ? 90 : 0;
    }
    double angle = roundHalfEven(180.0 * angleOf(y, x) / PI * 1000000.0) / 1000000.0;
    return angle <= 0 ? -angle : 360.0 - angle;
}

static Value choose(Game& game, Arguments arguments) {
    return arguments.count() > 0 ? arguments[game.random.next() % arguments.count()] : Value();
}

static Value randomize(Game& game) {
    if (game.settings.seed) {
        return {};
    }
    uint32_t seed = static_cast<uint32_t>(game.platform.nanoseconds());
    game.random.reseed(seed);
    return static_cast<double>(seed);
}

static Value makeArray(Arguments arguments) {
    Value array;
    for (int i = arguments.count() - 1; i >= 0; i--) {
        Array::write(array, i, arguments[i]);
    }
    return array.isArray() ? array : Value(new Array);
}

FunctionList mathFunctions() {
    static const FunctionList list = {
        {"abs", bind<[](double number) { return std::fabs(number); }>},
        {"floor", bind<[](double number) { return std::floor(number); }>},
        {"frac", bind<[](double number) { return number - std::trunc(number); }>},
        {"round", bind<roundHalfEven>},
        {"sin", bind<[](double angle) { return engine::sine(angle); }>},
        {"max", bind<maximum>},
        {"min", bind<minimum>},
        {"median", bind<median>},
        {"lengthdir_x", bind<[](double length, double direction) { return dropTiny(length * engine::cosine(radians(direction))); }>},
        {"lengthdir_y", bind<[](double length, double direction) { return dropTiny(-length * engine::sine(radians(direction))); }>},
        {"point_direction", bind<pointDirection>},
        {"point_distance", bind<[](double x1, double y1, double x2, double y2) {
             return std::sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
         }>},
        {"random", bind<[](Game& game, double limit) { return game.random.upTo(limit); }>},
        {"choose", bind<choose>},
        {"randomize", bind<randomize>},
        {"random_set_seed", bind<[](Game& game, double seed) {
             game.random.reseed(static_cast<uint32_t>(static_cast<int64_t>(seed)));
         }>},
        {"is_undefined", bind<[](const Value& value) { return value.isUndefined(); }>},
        {"real", bind<[](double number) { return number; }>},
        {"array_length_1d", bind<[](const Value& array) { return array.isArray() ? static_cast<double>(array.array()->length()) : 0.0; }>},
        {"@@NewGMLArray@@", bind<makeArray>},
    };
    return list;
}

}  // namespace engine
