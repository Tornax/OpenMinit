// Checks that a minute on screens of many kinds has 60 steps for each second and pictures at the same distance
#include "game/pace.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <random>

static bool check(double screen, int limit, double expected) {
    engine::Pace pace(60);
    pace.setLimit(limit);
    std::mt19937 random(1);
    int steps = 0, pictures = 0;
    double place = 0, shortest = 9, longest = 0;
    for (int i = 0; i < screen * 60; i++) {
        double noise = (static_cast<double>(random()) / std::mt19937::max() - 0.5) * 80000;
        if (!pace.advance(1000000000 + static_cast<int64_t>(i * 1e9 / screen + noise))) {
            continue;
        }
        while (pace.takeStep()) {
            steps++;
        }
        pictures++;
        double now = steps + static_cast<double>(pace.progress());
        if (pictures > 1) {
            shortest = std::min(shortest, now - place);
            longest = std::max(longest, now - place);
        }
        place = now;
    }
    bool passed = std::abs(steps - 3600) <= 5 && std::fabs(pictures / 60.0 - expected) < 0.2 && longest - shortest < 0.03;
    std::printf("%s: screen of %.2f with limit %d, %d steps, %.1f pictures, from %.3f to %.3f steps apart\n", passed ? "right" : "WRONG", screen, limit,
                steps, pictures / 60.0, shortest, longest);
    return passed;
}

int main() {
    bool passed = true;
    for (double screen : {60.0, 59.94, 75.0, 80.0, 90.0, 120.0, 144.0, 165.0, 240.0}) {
        passed = check(screen, static_cast<int>(std::lround(screen)), screen) && passed;
    }
    return check(120, 60, 60) && passed ? 0 : 1;
}
