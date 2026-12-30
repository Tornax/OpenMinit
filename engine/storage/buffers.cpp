#include "storage/buffers.h"

#include <algorithm>
#include <cstring>

#include "core/fatal.h"

namespace engine {

Buffer::Buffer(int size, int kind, int alignment) : bytes_(std::max(size, 1)), kind_(kind), alignment_(std::max(alignment, 1)) {
    used_ = kind == GROW ? 0 : capacity();
}

Buffer::Buffer(std::string_view content)
    : bytes_(content.begin(), content.end()), kind_(GROW), alignment_(1), used_(static_cast<int>(content.size())) {}

bool Buffer::reserve(int size) {
    if (size > capacity() && kind_ == GROW) {
        bytes_.resize(std::max(size, capacity() * 2));
    }
    return size <= capacity();
}

void Buffer::align() { position_ = (position_ + alignment_ - 1) / alignment_ * alignment_; }

void Buffer::seek(int from, int offset) {
    int base = from == RELATIVE ? position_ : from == END ? size() : 0;
    position_ = std::clamp(base + offset, 0, capacity());
}

template <class T>
Value Buffer::readNumber() {
    T number{};
    if (position_ + static_cast<int>(sizeof(T)) <= capacity()) {
        std::memcpy(&number, &bytes_[position_], sizeof(T));
    }
    position_ += sizeof(T);
    return static_cast<double>(number);
}

Value Buffer::read(int data) {
    Value value = 0.0;
    switch (data) {
        case U8:
        case BOOLEAN: value = readNumber<uint8_t>(); break;
        case S8: value = readNumber<int8_t>(); break;
        case U16: value = readNumber<uint16_t>(); break;
        case S16: value = readNumber<int16_t>(); break;
        case U32: value = readNumber<uint32_t>(); break;
        case S32: value = readNumber<int32_t>(); break;
        case F32: value = readNumber<float>(); break;
        case F64: value = readNumber<double>(); break;
        case STRING:
        case TEXT: {
            // Strings end in a zero, plain text goes on until the end of the buffer
            auto start = bytes_.begin() + std::min(position_, capacity());
            auto end = data == STRING ? std::find(start, bytes_.end(), '\0') : bytes_.end();
            value = std::string(start, end);
            position_ = static_cast<int>(end - bytes_.begin()) + (data == STRING && end != bytes_.end());
            break;
        }
        default: log("buffers cannot read data of type %d", data);
    }
    align();
    return value;
}

template <class T>
void Buffer::writeNumber(T number) {
    writeBytes({reinterpret_cast<const char*>(&number), sizeof(T)});
}

void Buffer::writeBytes(std::string_view content) {
    int end = position_ + static_cast<int>(content.size());
    if (reserve(end)) {
        std::copy(content.begin(), content.end(), bytes_.begin() + position_);
    }
    position_ = end;
}

void Buffer::write(int data, const Value& value) {
    switch (data) {
        case U8:
        case S8:
        case BOOLEAN: writeNumber(static_cast<uint8_t>(value.int32())); break;
        case U16:
        case S16: writeNumber(static_cast<uint16_t>(value.int32())); break;
        case U32:
        case S32: writeNumber(value.int32()); break;
        case F32: writeNumber(static_cast<float>(value.real())); break;
        case F64: writeNumber(value.real()); break;
        case STRING:
        case TEXT: {
            std::string text = value.text();
            writeBytes({text.c_str(), text.size() + (data == STRING)});
            break;
        }
        default: log("buffers cannot write data of type %d", data);
    }
    align();
    used_ = kind_ == GROW ? std::max(used_, position_) : used_;
}

void Buffer::copy(const Buffer& source, int sourceOffset, int size, Buffer& target, int targetOffset) {
    if (source.kind_ == WRAP || target.kind_ == WRAP) {
        fatal("copying buffers that wrap around is not supported");
    }
    sourceOffset = std::clamp(sourceOffset, 0, source.capacity() - 1);
    size = std::min(size < 0 ? source.capacity() : size, source.capacity() - sourceOffset);
    targetOffset = std::max(targetOffset, 0);
    target.reserve(targetOffset + size);
    targetOffset = std::min(targetOffset, target.capacity() - 1);
    size = std::min(size, target.capacity() - targetOffset);
    if (size > 0) {
        std::memmove(&target.bytes_[targetOffset], &source.bytes_[sourceOffset], size);
        target.used_ = std::min(std::max(target.used_, targetOffset + size), target.capacity());
    }
}

std::string_view Buffer::content(int offset, int size) const {
    offset = std::max(offset, 0);
    int available = std::max(this->size() - offset, 0);
    int count = size < 0 ? available : std::min(size, available);
    return count > 0 ? std::string_view(&bytes_[offset], count) : std::string_view();
}

void Buffer::load(int offset, int size, std::string_view content) {
    offset = std::max(offset, 0);
    int count = static_cast<int>(size < 0 ? content.size() : std::min<size_t>(size, content.size()));
    if (reserve(offset + count)) {
        std::copy_n(content.begin(), count, bytes_.begin() + offset);
    }
    used_ = kind_ == GROW ? std::max(used_, offset + count) : used_;
}

}  // namespace engine
