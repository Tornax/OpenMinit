#include "speaker.h"

#include "core/fatal.h"

namespace engine {

void Speaker::keepOpen(int64_t nanoseconds) {
    constexpr int64_t BETWEEN_ATTEMPTS = 1000000000;
    if (lost_) {
        close();
    }
    if (stream_ == nullptr && (lastAttempt_ == 0 || nanoseconds - lastAttempt_ >= BETWEEN_ATTEMPTS)) {
        lastAttempt_ = nanoseconds;
        open();
    }
}

void Speaker::open() {
    AAudioStreamBuilder* builder;
    if (AAudio_createStreamBuilder(&builder) != AAUDIO_OK) {
        return;
    }
    AAudioStreamBuilder_setFormat(builder, AAUDIO_FORMAT_PCM_FLOAT);
    AAudioStreamBuilder_setChannelCount(builder, sizeof(Sample) / sizeof(float));
    AAudioStreamBuilder_setSampleRate(builder, SAMPLE_RATE);
    AAudioStreamBuilder_setPerformanceMode(builder, AAUDIO_PERFORMANCE_MODE_LOW_LATENCY);
    AAudioStreamBuilder_setDataCallback(builder, [](AAudioStream*, void* mixer, void* output, int32_t count) -> aaudio_data_callback_result_t {
        static_cast<Mixer*>(mixer)->mix({static_cast<Sample*>(output), static_cast<size_t>(count)});
        return AAUDIO_CALLBACK_RESULT_CONTINUE;
    }, &mixer_);
    // It cannot be closed from there
    AAudioStreamBuilder_setErrorCallback(builder, [](AAudioStream*, void* lost, aaudio_result_t) {
        *static_cast<std::atomic<bool>*>(lost) = true;
    }, &lost_);
    aaudio_result_t result = AAudioStreamBuilder_openStream(builder, &stream_);
    AAudioStreamBuilder_delete(builder);
    if (result != AAUDIO_OK) {
        stream_ = nullptr;
    } else {
        result = AAudioStream_requestStart(stream_);
    }
    if (result != AAUDIO_OK) {
        log("there is no sound, %s", AAudio_convertResultToText(result));
        close();
    }
}

void Speaker::close() {
    if (stream_ != nullptr) {
        AAudioStream_close(stream_);
        stream_ = nullptr;
    }
    lost_ = false;
    lastAttempt_ = 0;
}

}  // namespace engine
