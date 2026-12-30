// Loaded before Android's sound, so the test of the app makes no noise. What it would have played goes to the file SOUND.
// After two seconds it also says that the output was lost, as when headphones are taken out.
#include <aaudio/AAudio.h>
#include <dlfcn.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

AAudioStream_dataCallback original;
AAudioStream_errorCallback originalError;
void* errorUser;
int64_t played;
int opened;

template <class T>
T real(const char* name) { return reinterpret_cast<T>(dlsym(dlopen("libaaudio.so", RTLD_NOW), name)); }

aaudio_data_callback_result_t record(AAudioStream* stream, void* user, void* output, int32_t count) {
    static std::FILE* file = std::fopen(std::getenv("SOUND"), "wb");
    aaudio_data_callback_result_t result = original(stream, user, output, count);
    size_t size = static_cast<size_t>(count) * 2 * sizeof(float);
    std::fwrite(output, 1, size, file);
    std::fflush(file);
    std::memset(output, 0, size);
    constexpr int64_t LOST_AT = 88200;
    if (played < LOST_AT && played + count >= LOST_AT) {
        originalError(stream, errorUser, AAUDIO_ERROR_DISCONNECTED);
    }
    played += count;
    return result;
}

}  // namespace

extern "C" void AAudioStreamBuilder_setDataCallback(AAudioStreamBuilder* builder, AAudioStream_dataCallback callback, void* user) {
    original = callback;
    std::printf("sound output opened, time %d\n", ++opened);
    std::fflush(stdout);
    real<decltype(&AAudioStreamBuilder_setDataCallback)>("AAudioStreamBuilder_setDataCallback")(builder, record, user);
}

extern "C" void AAudioStreamBuilder_setErrorCallback(AAudioStreamBuilder* builder, AAudioStream_errorCallback callback, void* user) {
    originalError = callback;
    errorUser = user;
    real<decltype(&AAudioStreamBuilder_setErrorCallback)>("AAudioStreamBuilder_setErrorCallback")(builder, callback, user);
}
