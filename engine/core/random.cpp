#include "core/random.h"

namespace engine {

void Random::reseed(uint32_t seed) {
    for (uint32_t& word : state_) {
        seed = static_cast<uint32_t>(static_cast<int32_t>(seed * 214013u + 2531011u) >> 16) & 0x7FFFFFFF;
        word = seed;
    }
    index_ = 0;
}

uint32_t Random::next() {
    uint32_t a = state_[index_];
    uint32_t c = state_[(index_ + 13) & 15];
    uint32_t b = a ^ c ^ (a << 16) ^ (c << 15);
    c = state_[(index_ + 9) & 15];
    c ^= c >> 11;
    a = state_[index_] = b ^ c;
    uint32_t d = a ^ ((a << 5) & 0xDA442D24);
    index_ = (index_ + 15) & 15;
    a = state_[index_];
    return state_[index_] = a ^ b ^ d ^ (a << 2) ^ (b << 18) ^ (c << 28);
}

}  // namespace engine
