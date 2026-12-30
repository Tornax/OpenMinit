#include "graphics/gl_device.h"

#include <algorithm>
#include <cstddef>
#include <string>

#include "core/fatal.h"
#include "graphics/shader_source.h"

namespace engine {

namespace {

// Places of the units, attributes and matrices, with the names and the order GameMaker gives them
constexpr int PICTURE_UNIT = 0, PALETTE_UNIT = 1;
constexpr GLuint POSITION = 0, COLOR = 1, TEXTURE_PLACE = 2;
constexpr int MATRICES = 5, WORLD_TO_SCREEN = 4, MATRIX_SIZE = 16;

constexpr char VERTEX_SHADER[] = R"(
uniform mat4 gm_Matrices[5];
attribute vec3 in_Position;
attribute vec4 in_Colour;
attribute vec2 in_TextureCoord;
varying vec2 place;
varying vec4 color;

void main() {
    gl_Position = gm_Matrices[4] * vec4(in_Position, 1.0);
    place = in_TextureCoord;
    color = in_Colour;
}
)";

constexpr char PLAIN_SHADER[] = R"(
precision highp float;
uniform sampler2D gm_BaseTexture;
varying vec2 place;
varying vec4 color;

void main() {
    gl_FragColor = color * texture2D(gm_BaseTexture, place);
}
)";

// Looks for the color of a pixel in a palette that is a picture of 256 by 1
constexpr char INDEXED_SHADER[] = R"(
precision highp float;
uniform sampler2D gm_BaseTexture;
uniform sampler2D palette;
varying vec2 place;
varying vec4 color;

void main() {
    float index = texture2D(gm_BaseTexture, place).r * 255.0;
    gl_FragColor = color * texture2D(palette, vec2((index + 0.5) / 256.0, 0.5));
}
)";

GLuint compile(GLenum kind, std::string_view source) {
    GLuint shader = glCreateShader(kind);
    const GLchar* text = source.data();
    GLint length = static_cast<GLint>(source.size());
    glShaderSource(shader, 1, &text, &length);
    glCompileShader(shader);
    GLint compiled = GL_FALSE;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
    if (!compiled) {
        char problem[512] = "";
        glGetShaderInfoLog(shader, sizeof(problem), nullptr, problem);
        fatal("a shader does not compile: %s", problem);
    }
    return shader;
}

GLuint linkCompiled(GLuint vertex, GLuint fragment) {
    GLuint program = glCreateProgram();
    glAttachShader(program, vertex);
    glAttachShader(program, fragment);
    glBindAttribLocation(program, POSITION, "in_Position");
    glBindAttribLocation(program, COLOR, "in_Colour");
    glBindAttribLocation(program, TEXTURE_PLACE, "in_TextureCoord");
    glLinkProgram(program);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint linked = GL_FALSE;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (!linked) {
        char problem[512] = "";
        glGetProgramInfoLog(program, sizeof(problem), nullptr, problem);
        fatal("a shader does not link: %s", problem);
    }
    glUseProgram(program);
    glUniform1i(glGetUniformLocation(program, "gm_BaseTexture"), PICTURE_UNIT);
    glUniform1i(glGetUniformLocation(program, "palette"), PALETTE_UNIT);
    return program;
}

// Leaves a new texture in use, with square pixels at any size
GLuint makeTexture() {
    GLuint texture;
    glGenTextures(1, &texture);
    glActiveTexture(GL_TEXTURE0 + PICTURE_UNIT);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    return texture;
}

GLenum factorOf(Blend blend) {
    switch (blend) {
        case Blend::Zero: return GL_ZERO;
        case Blend::One: return GL_ONE;
        case Blend::SourceColor: return GL_SRC_COLOR;
        case Blend::InverseSourceColor: return GL_ONE_MINUS_SRC_COLOR;
        case Blend::SourceAlpha: return GL_SRC_ALPHA;
        case Blend::InverseSourceAlpha: return GL_ONE_MINUS_SRC_ALPHA;
        case Blend::TargetAlpha: return GL_DST_ALPHA;
        case Blend::InverseTargetAlpha: return GL_ONE_MINUS_DST_ALPHA;
        case Blend::TargetColor: return GL_DST_COLOR;
        case Blend::InverseTargetColor: return GL_ONE_MINUS_DST_COLOR;
        case Blend::SourceAlphaSaturated: return GL_SRC_ALPHA_SATURATE;
    }
    return GL_ONE;
}

const void* offsetIn(size_t offset) { return reinterpret_cast<const void*>(offset); }

}  // namespace

GlDevice::GlDevice() {
    const char* version = reinterpret_cast<const char*>(glGetString(GL_VERSION));
    isEmbedded_ = version != nullptr && std::string_view(version).starts_with("OpenGL ES");
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    indexed_.name = link(VERTEX_SHADER, INDEXED_SHADER);
    indexed_.matrices = glGetUniformLocation(indexed_.name, "gm_Matrices");
    plain_.name = link(VERTEX_SHADER, PLAIN_SHADER);
    plain_.matrices = glGetUniformLocation(plain_.name, "gm_Matrices");
    program_ = plain_.name;

    constexpr uint32_t WHITE = 0xFFFFFFFF;
    white_ = makeTexture();
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, &WHITE);

    glGenVertexArrays(1, &arrays_);
    glBindVertexArray(arrays_);
    glGenBuffers(1, &vertices_);
    glGenBuffers(1, &indices_);
    glBindBuffer(GL_ARRAY_BUFFER, vertices_);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, indices_);
    glVertexAttribPointer(POSITION, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), offsetIn(offsetof(Vertex, x)));
    glVertexAttribPointer(TEXTURE_PLACE, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), offsetIn(offsetof(Vertex, u)));
    glVertexAttribPointer(COLOR, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(Vertex), offsetIn(offsetof(Vertex, color)));
    glEnableVertexAttribArray(POSITION);
    glEnableVertexAttribArray(TEXTURE_PLACE);
    glEnableVertexAttribArray(COLOR);
    glEnable(GL_BLEND);
}

GlDevice::~GlDevice() {
    pictures_.forEach([](const Picture& picture) {
        glDeleteTextures(1, &picture.texture);
        glDeleteTextures(1, &picture.palette);
        glDeleteFramebuffers(1, &picture.framebuffer);
    });
    shaders_.forEach([](const Program& program) { glDeleteProgram(program.name); });
    glDeleteProgram(indexed_.name);
    glDeleteProgram(plain_.name);
    glDeleteTextures(1, &white_);
    glDeleteVertexArrays(1, &arrays_);
    glDeleteBuffers(1, &vertices_);
    glDeleteBuffers(1, &indices_);
}

// ===[ Pictures ]===

Texture GlDevice::createTexture(const IndexedImage& image) {
    Picture picture;
    picture.texture = makeTexture();
    glTexImage2D(GL_TEXTURE_2D, 0, GL_R8, image.width, image.height, 0, GL_RED, GL_UNSIGNED_BYTE, image.pixels.data());
    std::vector<uint32_t> palette = image.palette;
    palette.resize(IndexedImage::COLORS);
    picture.palette = makeTexture();
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, IndexedImage::COLORS, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, palette.data());
    return add(picture);
}

// The top of a canvas is its first row, as in any other picture
Texture GlDevice::createCanvas(int width, int height) {
    if (width <= 0 || height <= 0) {
        return Texture::None;
    }
    GLint previous;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &previous);
    Picture picture;
    picture.texture = makeTexture();
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glGenFramebuffers(1, &picture.framebuffer);
    glBindFramebuffer(GL_FRAMEBUFFER, picture.framebuffer);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, picture.texture, 0);
    // What was in that memory before must not show
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glBindFramebuffer(GL_FRAMEBUFFER, static_cast<GLuint>(previous));
    return add(picture);
}

Texture GlDevice::copyCanvas(Texture canvas, const Port& part) {
    const Picture* source = find(canvas);
    if (source == nullptr || source->framebuffer == 0 || part.width <= 0 || part.height <= 0) {
        return Texture::None;
    }
    GLint previous;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &previous);
    glBindFramebuffer(GL_FRAMEBUFFER, source->framebuffer);
    Picture picture;
    picture.texture = makeTexture();
    glCopyTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, part.x, part.y, part.width, part.height, 0);
    glBindFramebuffer(GL_FRAMEBUFFER, static_cast<GLuint>(previous));
    return add(picture);
}

void GlDevice::destroyTexture(Texture texture) {
    if (Picture* picture = find(texture)) {
        glDeleteTextures(1, &picture->texture);
        glDeleteTextures(1, &picture->palette);
        glDeleteFramebuffers(1, &picture->framebuffer);
        pictures_.remove(static_cast<int>(texture) - 1);
    }
}

// ===[ Shaders ]===

GLuint GlDevice::link(std::string_view vertex, std::string_view fragment) const {
    if (isEmbedded_) {
        return linkCompiled(compile(GL_VERTEX_SHADER, vertex), compile(GL_FRAGMENT_SHADER, fragment));
    }
    return linkCompiled(compile(GL_VERTEX_SHADER, toDesktopShader(vertex, ShaderKind::Vertex)),
                        compile(GL_FRAGMENT_SHADER, toDesktopShader(fragment, ShaderKind::Fragment)));
}

Shader GlDevice::createShader(std::string_view vertex, std::string_view fragment) {
    // Half precision cannot tell apart the pixels of a big screen
    constexpr std::string_view LOW = "precision mediump float;", HIGH = "precision highp float;";
    std::string sharp(fragment);
    if (size_t found = sharp.find(LOW); found != std::string::npos) {
        sharp.replace(found, LOW.size(), HIGH);
    }
    Program program;
    program.name = link(vertex, sharp);
    program.matrices = glGetUniformLocation(program.name, "gm_Matrices");
    glUseProgram(program_);
    return static_cast<Shader>(shaders_.add(program) + 1);
}

int GlDevice::findUniform(Shader shader, const char* name) {
    const Program* program = find(shader);
    return program != nullptr ? glGetUniformLocation(program->name, name) : -1;
}

void GlDevice::use(Program& program) {
    if (program_ != program.name) {
        program_ = program.name;
        glUseProgram(program_);
    }
    if (program.view != view_) {
        program.view = view_;
        GLfloat matrices[MATRICES * MATRIX_SIZE] = {};
        std::copy(std::begin(matrix_), std::end(matrix_), matrices + WORLD_TO_SCREEN * MATRIX_SIZE);
        glUniformMatrix4fv(program.matrices, MATRICES, GL_FALSE, matrices);
    }
}

void GlDevice::useShader(Shader shader) {
    shader_ = shader;
    if (Program* program = find(shader)) {
        use(*program);
    }
}

void GlDevice::setUniform(int uniform, float value) {
    if (Program* program = find(shader_)) {
        use(*program);
        glUniform1f(uniform, value);
    }
}

// ===[ Drawing ]===

void GlDevice::drawOn(Texture canvas, const Port& port, const Area& view) {
    const Picture* picture = find(canvas);
    glBindFramebuffer(GL_FRAMEBUFFER, picture != nullptr ? picture->framebuffer : 0);
    glViewport(port.x, port.y, port.width, port.height);
    // OpenGL counts the rows of the window from the bottom
    float down = picture != nullptr ? 1.0f : -1.0f;
    float centerX = view.x + view.width / 2, centerY = view.y + view.height / 2;
    float scaleX = 2 / view.width, scaleY = down * 2 / view.height;
    matrix_[0] = scaleX;
    matrix_[5] = scaleY;
    matrix_[12] = -centerX * scaleX;
    matrix_[13] = -centerY * scaleY;
    matrix_[15] = 1;
    view_++;
}

void GlDevice::setBlending(Blend source, Blend target) { glBlendFunc(factorOf(source), factorOf(target)); }

void GlDevice::clear(uint32_t color) {
    auto part = [&](int shift) { return static_cast<float>(color >> shift & 0xFF) / 255; };
    glClearColor(part(0), part(8), part(16), part(24));
    glClear(GL_COLOR_BUFFER_BIT);
}

void GlDevice::draw(Texture texture, std::span<const Vertex> vertices, std::span<const uint16_t> indices) {
    const Picture* picture = find(texture);
    glActiveTexture(GL_TEXTURE0 + PALETTE_UNIT);
    glBindTexture(GL_TEXTURE_2D, picture != nullptr ? picture->palette : 0);
    glActiveTexture(GL_TEXTURE0 + PICTURE_UNIT);
    glBindTexture(GL_TEXTURE_2D, picture != nullptr ? picture->texture : white_);
    Program* shader = find(shader_);
    use(picture != nullptr && picture->palette != 0 ? indexed_ : shader != nullptr ? *shader : plain_);
    glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(vertices.size_bytes()), vertices.data(), GL_STREAM_DRAW);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLsizeiptr>(indices.size_bytes()), indices.data(), GL_STREAM_DRAW);
    glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(indices.size()), GL_UNSIGNED_SHORT, nullptr);
}

}  // namespace engine
