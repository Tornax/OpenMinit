// Checks the rules of the mixer on its own.
//
// usage: sound <data.win> <folder with the music>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <thread>
#include <vector>

#include "audio/mixer.h"

using namespace engine;

namespace {

int failures = 0;

void check(bool passed, const char* what) {
    if (!passed) {
        std::printf("wrong: %s\n", what);
        failures++;
    }
}

bool isNear(double a, double b, double margin = 1e-4) { return std::fabs(a - b) <= margin; }

struct Tester {
    const GameData& data;
    Mixer mixer;

    Tester(const GameData& gameData, const char* folder) : data(gameData), mixer(gameData, folder) {}

    int play(int sound, bool loops = false, double priority = 1) {
        int voice = mixer.play(sound, priority, loops);
        mixer.startNew();
        return voice;
    }

    // Loudness of the next part
    double listen(double seconds) {
        std::vector<Sample> output(static_cast<size_t>(seconds * SAMPLE_RATE));
        double sum = 0;
        for (size_t at = 0; at < output.size(); at += 441) {
            std::span<Sample> part = std::span(output).subspan(at, std::min<size_t>(441, output.size() - at));
            mixer.mix(part);
            for (const Sample& sample : part) {
                sum += sample.left * sample.left;
            }
        }
        return std::sqrt(sum / static_cast<double>(output.size()));
    }
};

}  // namespace

int main(int argc, char** argv) {
    if (argc < 3) {
        std::fprintf(stderr, "usage: sound <data.win> <folder with the music>\n");
        return 2;
    }
    GameData data(argv[1]);
    const int music = data.find("musForest1"), effect = data.find("sndWalkGrass1");
    auto start = [&] { return Tester(data, argv[2]); };

    {
        Tester t = start();
        int voice = t.play(effect);
        double length = t.mixer.length(effect);
        check(isNear(length, 0.75), "length of a sound");
        check(t.mixer.length(voice) == length, "length by the number of the voice");
        check(t.mixer.isPlaying(effect) && t.mixer.isPlaying(voice), "plays after it starts");
        t.listen(length - 0.05);
        check(isNear(t.mixer.position(voice), length - 0.05), "position moves with time");
        check(t.mixer.isPlaying(voice), "still plays before its end");
        t.listen(0.1);
        check(!t.mixer.isPlaying(voice) && !t.mixer.isPlaying(effect) && !t.mixer.exists(voice), "ends at its end");
        check(t.mixer.exists(effect) && !t.mixer.exists(-1), "sounds always exist");
        check(t.mixer.play(-1, 0, false) == -1 && t.mixer.play(100000, 0, false) == -1, "unknown sounds do not play");
        check(t.mixer.length(-5) == -1, "length of an unknown sound");
    }
    {
        Tester t = start();
        int voice = t.play(effect, true);
        t.listen(2);
        check(t.mixer.isPlaying(voice) && isNear(t.mixer.position(voice), 0.5), "loops start over");
        t.mixer.pause(effect);
        check(t.listen(0.2) == 0 && t.mixer.isPlaying(voice) && isNear(t.mixer.position(voice), 0.5), "stays where it was paused");
        t.mixer.setPosition(voice, 0.1);
        t.mixer.resume(voice);
        t.listen(0.05);
        check(isNear(t.mixer.position(voice), 0.15), "goes on from where it was moved to");
        t.mixer.stop(effect);
        check(!t.mixer.isPlaying(voice) && t.listen(0.1) == 0, "stops");
    }
    {
        // Twice as fast it lasts half, also when the pitch was set before
        Tester t = start();
        t.mixer.setPitch(effect, 2);
        int voice = t.play(effect);
        t.listen(0.3);
        check(isNear(t.mixer.position(voice), 0.6), "pitch set before playing");
        t.mixer.setPitch(voice, 0.5);
        t.listen(0.1);
        check(isNear(t.mixer.position(voice), 0.7), "both pitches multiply");
    }
    {
        Tester one = start(), two = start();
        int voice = one.play(music, true);
        two.play(music, true);
        double full = two.listen(1);
        one.mixer.setVolume(voice, 0.5, 0);
        check(isNear(one.listen(1) / full, 0.5, 0.01), "volume of a voice multiplies that of its sound");
        full = two.listen(1);
        one.mixer.setVolume(music, data.sounds[music].volume / 2, 0);
        check(isNear(one.listen(1) / full, 0.25, 0.01), "volume of a sound changes what already plays");
        one.mixer.setMasterVolume(0);
        one.listen(0.01);
        check(one.listen(1) == 0, "main volume");
        one.mixer.setMasterVolume(1);
        one.mixer.setVolume(music, data.sounds[music].volume, 0);
        one.mixer.setVolume(voice, 0, 0);
        two.listen(1.01);
        one.mixer.setVolume(voice, 1, 1000);
        for (double expected : {0.25, 0.5, 0.75}) {
            one.listen(0.24);
            two.listen(0.24);
            check(isNear(one.listen(0.02) / two.listen(0.02), expected, 0.03), "volume rises little by little");
        }
        one.listen(0.24);
        two.listen(0.24);
        check(isNear(one.listen(0.5) / two.listen(0.5), 1, 0.01), "and stays there");
    }
    {
        // What is ordered right after playing counts from the first moment
        Tester t = start();
        int voice = t.mixer.play(music, 1, true);
        check(t.listen(0.1) == 0 && t.mixer.position(voice) == 0, "waits for the end of the step");
        t.mixer.setVolume(voice, 0, 0);
        t.mixer.startNew();
        check(t.listen(1) == 0, "never sounds before its volume is set");
    }
    {
        Tester t = start();
        t.mixer.setPosition(music, 30);
        check(t.mixer.position(music) == 30, "start of a sound");
        int voice = t.play(music, true);
        check(isNear(t.mixer.position(voice), 30), "starts there");
        t.mixer.setPosition(music, 10);
        check(isNear(t.mixer.position(voice), 30), "without moving what already plays");
        t.mixer.setPosition(voice, 87.9);
        t.listen(0.2);
        check(t.mixer.isPlaying(voice) && t.mixer.position(voice) < 0.2, "music starts over");
        check(t.listen(0.5) > 0, "and sounds again");
    }
    {
        // Too many at once
        Tester t = start();
        int first = t.play(music, true, 1);
        for (int i = 0; i < 127; i++) {
            t.play(effect, true, 2);
        }
        check(t.play(effect, false, 1) == -1, "does not take the place of one as important");
        check(t.play(effect, false, 3) != -1 && !t.mixer.isPlaying(first), "takes the place of the least important");
        double loudest = t.listen(0.5);
        check(loudest <= 1, "never goes over the limit");
        t.mixer.stopAll();
        check(!t.mixer.isPlaying(effect), "stops everything");
    }
    {
        // The device asks from a thread of its own while the game gives orders
        Tester t = start();
        std::atomic<bool> over = false;
        std::thread device([&] {
            while (!over) {
                t.listen(0.01);
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
            }
        });
        for (int i = 0; i < 1000; i++) {
            int voice = t.play(i % 8 == 0 ? music : effect + i % 4, i % 3 == 0);
            t.mixer.setVolume(voice, i % 5 / 4.0, i % 7 * 10);
            t.mixer.setPosition(voice, i % 6 / 10.0);
            t.mixer.setPitch(i % 2 == 0 ? voice : effect, 0.5 + i % 4);
            t.mixer.pause(voice);
            t.mixer.isPlaying(effect);
            t.mixer.resume(voice);
            if (i % 16 == 0) {
                t.mixer.stop(music);
            }
        }
        over = true;
        device.join();
    }
    std::printf(failures == 0 ? "every rule of the sound is right\n" : "%d rules are wrong\n", failures);
    return failures != 0;
}
