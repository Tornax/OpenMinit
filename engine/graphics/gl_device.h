// Draws with OpenGL, on the context that is current when it is created
#pragma once

#include <string_view>

#include "core/slots.h"
#include "graphics/device.h"
#include "graphics/gl.h"

namespace engine {

class GlDevice : public Device {
public:
    GlDevice();
    ~GlDevice() override;
    GlDevice(const GlDevice&) = delete;
    GlDevice& operator=(const GlDevice&) = delete;

    Texture createTexture(const IndexedImage& image) override;
    Texture createCanvas(int width, int height) override;
    Texture copyCanvas(Texture canvas, const Port& part) override;
    void destroyTexture(Texture texture) override;
    Shader createShader(std::string_view vertex, std::string_view fragment) override;
    int findUniform(Shader shader, const char* name) override;
    void drawOn(Texture canvas, const Port& port, const Area& view) override;
    void setBlending(Blend source, Blend target) override;
    void useShader(Shader shader) override;
    void setUniform(int uniform, float value) override;
    void clear(uint32_t color) override;
    void draw(Texture texture, std::span<const Vertex> vertices, std::span<const uint16_t> indices) override;

private:
    struct Picture {
        GLuint texture = 0;
        GLuint palette = 0;      // only for those with few colors
        GLuint framebuffer = 0;  // only for canvases
    };

    struct Program {
        GLuint name = 0;
        GLint matrices = -1;
        // View the program was last given
        int view = 0;
    };

    Texture add(const Picture& picture) { return static_cast<Texture>(pictures_.add(picture) + 1); }
    Picture* find(Texture texture) const { return pictures_.find(static_cast<int>(texture) - 1); }
    Program* find(Shader shader) const { return shaders_.find(static_cast<int>(shader) - 1); }
    GLuint link(std::string_view vertex, std::string_view fragment) const;
    void use(Program& program);

    // Whether it is OpenGL ES, which takes the shaders as they are
    bool isEmbedded_ = true;
    Slots<Picture, SlotReuse::FirstFree> pictures_;
    Slots<Program, SlotReuse::Never> shaders_;
    Program indexed_, plain_;
    GLuint white_ = 0;
    GLuint arrays_ = 0, vertices_ = 0, indices_ = 0;

    Shader shader_ = Shader::None;
    GLuint program_ = 0;
    // Matrix that takes the view to the screen, with a number that changes each time it does
    GLfloat matrix_[16] = {};
    int view_ = 0;
};

}  // namespace engine
