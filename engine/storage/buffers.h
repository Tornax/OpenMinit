// Blocks of memory the game fills and reads piece by piece
#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

#include "core/slots.h"
#include "core/value.h"

namespace engine {

class Buffer {
public:
    enum Kind { FIXED, GROW, WRAP };
    enum Seek { START, RELATIVE, END };
    enum Data { U8 = 1, S8, U16, S16, U32, S32, F16, F32, F64, BOOLEAN, STRING, U64, TEXT };

    Buffer(int size, int kind, int alignment);
    explicit Buffer(std::string_view content);

    // Buffers that grow end where the last write did
    int size() const { return kind_ == GROW ? used_ : capacity(); }
    int position() const { return position_; }
    void seek(int from, int offset);
    Value read(int data);
    void write(int data, const Value& value);
    static void copy(const Buffer& source, int sourceOffset, int size, Buffer& target, int targetOffset);

    std::string_view content(int offset, int size) const;
    void load(int offset, int size, std::string_view content);

private:
    int capacity() const { return static_cast<int>(bytes_.size()); }
    // Makes room for that many bytes, false if the buffer cannot grow
    bool reserve(int size);
    void align();
    template <class T>
    Value readNumber();
    template <class T>
    void writeNumber(T number);
    void writeBytes(std::string_view content);

    std::vector<char> bytes_;
    int kind_;
    int alignment_;
    int position_ = 0;
    int used_ = 0;
};

using Buffers = Slots<Buffer, SlotReuse::Never>;

}  // namespace engine
