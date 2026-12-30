// A window that nobody sees, to compare what both engines draw
#ifndef MINIT_TEST_SCREEN_H
#define MINIT_TEST_SCREEN_H

#include <EGL/egl.h>

#include "graphics/gl.h"

#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Screen {
    int width, height;
    uint8_t* pixels;
} Screen;

// Size of the window given in PICTURES as 960x720, or 0 to play without one
static inline Screen Screen_open(void) {
    Screen screen = {0, 0, NULL};
    const char* size = getenv("PICTURES");
    if (size == NULL || sscanf(size, "%dx%d", &screen.width, &screen.height) != 2) return screen;
    EGLDisplay display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    const EGLint wanted[] = {EGL_SURFACE_TYPE, EGL_PBUFFER_BIT, EGL_RENDERABLE_TYPE, EGL_OPENGL_ES3_BIT, EGL_RED_SIZE, 8,
        EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_NONE};
    const EGLint window[] = {EGL_WIDTH, screen.width, EGL_HEIGHT, screen.height, EGL_NONE};
    const EGLint version[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
    EGLConfig config;
    EGLint count = 0;
    bool ready = eglInitialize(display, NULL, NULL) && eglChooseConfig(display, wanted, &config, 1, &count) && count == 1;
    EGLSurface surface = ready ? eglCreatePbufferSurface(display, config, window) : EGL_NO_SURFACE;
    if (!ready || !eglMakeCurrent(display, surface, surface, eglCreateContext(display, config, EGL_NO_CONTEXT, version))) {
        fprintf(stderr, "this device cannot draw without a screen, %x\n", eglGetError());
        exit(2);
    }
#ifdef MINIT_LOAD_OPENGL
    if (!engine::loadOpenGl(eglGetProcAddress)) exit(2);
#endif
    screen.pixels = (uint8_t*) malloc((size_t) screen.width * screen.height * 4);
    return screen;
}

using namespace engine;

// What the window shows, from the bottom to the top
static inline const uint8_t* Screen_read(const Screen* screen) {
    GLint previous;
    glGetIntegerv(GL_FRAMEBUFFER_BINDING, &previous);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glReadPixels(0, 0, screen->width, screen->height, GL_RGBA, GL_UNSIGNED_BYTE, screen->pixels);
    glBindFramebuffer(GL_FRAMEBUFFER, (GLuint) previous);
    GLenum error = glGetError();
    if (error != GL_NO_ERROR) fprintf(stderr, "OpenGL error %x\n", error);
    return screen->pixels;
}

#endif
