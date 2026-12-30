// Number helpers that follow the rounding of GameMaker and give the same on every device
#pragma once

#include <cmath>

#include "msun/msun.h"

namespace engine {

constexpr double PI = 3.14159265358979323846;

// Those of each system differ in the last digit, and that is enough for a game to go another way
inline double sine(double angle) { return msun_sin(angle); }
inline double cosine(double angle) { return msun_cos(angle); }
inline double angleOf(double y, double x) { return msun_atan2(y, x); }

inline double radians(double degrees) { return degrees * (PI / 180.0); }

// Halves go to the even neighbour
inline double roundHalfEven(double number) { return std::nearbyint(number); }

// Drops everything after the sixth decimal
inline double truncateToMillionths(double number) {
    return static_cast<double>(static_cast<long long>(number * 1000000.0)) / 1000000.0;
}

inline double directionCosine(double degrees) { return truncateToMillionths(cosine(radians(degrees))); }
inline double directionSine(double degrees) { return truncateToMillionths(sine(radians(degrees))); }

// Speeds this close to a whole number become that number
inline float snapToWhole(float number) {
    double whole = std::round(static_cast<double>(number));
    return std::fabs(number - whole) < 0.0001 ? static_cast<float>(whole) : number;
}

}  // namespace engine
