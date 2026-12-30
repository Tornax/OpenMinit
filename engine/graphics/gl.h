// OpenGL ES 3 or, on a computer, also OpenGL 3.3. Both have everything that is used here.
#pragma once

#ifndef MINIT_LOAD_OPENGL
#include <GLES3/gl3.h>
#else
#include <GL/glcorearb.h>

namespace engine {

// Computers only give these functions once there is a window
#define FOR_EACH_GL_FUNCTION(DO) \
    DO(PFNGLACTIVETEXTUREPROC, glActiveTexture) \
    DO(PFNGLATTACHSHADERPROC, glAttachShader) \
    DO(PFNGLBINDATTRIBLOCATIONPROC, glBindAttribLocation) \
    DO(PFNGLBINDBUFFERPROC, glBindBuffer) \
    DO(PFNGLBINDFRAMEBUFFERPROC, glBindFramebuffer) \
    DO(PFNGLBINDTEXTUREPROC, glBindTexture) \
    DO(PFNGLBINDVERTEXARRAYPROC, glBindVertexArray) \
    DO(PFNGLBLENDFUNCPROC, glBlendFunc) \
    DO(PFNGLBUFFERDATAPROC, glBufferData) \
    DO(PFNGLCLEARPROC, glClear) \
    DO(PFNGLCLEARCOLORPROC, glClearColor) \
    DO(PFNGLCOMPILESHADERPROC, glCompileShader) \
    DO(PFNGLCOPYTEXIMAGE2DPROC, glCopyTexImage2D) \
    DO(PFNGLCREATEPROGRAMPROC, glCreateProgram) \
    DO(PFNGLCREATESHADERPROC, glCreateShader) \
    DO(PFNGLDELETEBUFFERSPROC, glDeleteBuffers) \
    DO(PFNGLDELETEFRAMEBUFFERSPROC, glDeleteFramebuffers) \
    DO(PFNGLDELETEPROGRAMPROC, glDeleteProgram) \
    DO(PFNGLDELETESHADERPROC, glDeleteShader) \
    DO(PFNGLDELETETEXTURESPROC, glDeleteTextures) \
    DO(PFNGLDELETEVERTEXARRAYSPROC, glDeleteVertexArrays) \
    DO(PFNGLDRAWELEMENTSPROC, glDrawElements) \
    DO(PFNGLENABLEPROC, glEnable) \
    DO(PFNGLENABLEVERTEXATTRIBARRAYPROC, glEnableVertexAttribArray) \
    DO(PFNGLFRAMEBUFFERTEXTURE2DPROC, glFramebufferTexture2D) \
    DO(PFNGLGENBUFFERSPROC, glGenBuffers) \
    DO(PFNGLGENFRAMEBUFFERSPROC, glGenFramebuffers) \
    DO(PFNGLGENTEXTURESPROC, glGenTextures) \
    DO(PFNGLGENVERTEXARRAYSPROC, glGenVertexArrays) \
    DO(PFNGLGETERRORPROC, glGetError) \
    DO(PFNGLGETINTEGERVPROC, glGetIntegerv) \
    DO(PFNGLGETPROGRAMINFOLOGPROC, glGetProgramInfoLog) \
    DO(PFNGLGETPROGRAMIVPROC, glGetProgramiv) \
    DO(PFNGLGETSHADERINFOLOGPROC, glGetShaderInfoLog) \
    DO(PFNGLGETSHADERIVPROC, glGetShaderiv) \
    DO(PFNGLGETSTRINGPROC, glGetString) \
    DO(PFNGLGETUNIFORMLOCATIONPROC, glGetUniformLocation) \
    DO(PFNGLLINKPROGRAMPROC, glLinkProgram) \
    DO(PFNGLPIXELSTOREIPROC, glPixelStorei) \
    DO(PFNGLREADPIXELSPROC, glReadPixels) \
    DO(PFNGLSHADERSOURCEPROC, glShaderSource) \
    DO(PFNGLTEXIMAGE2DPROC, glTexImage2D) \
    DO(PFNGLTEXPARAMETERIPROC, glTexParameteri) \
    DO(PFNGLUNIFORM1FPROC, glUniform1f) \
    DO(PFNGLUNIFORM1IPROC, glUniform1i) \
    DO(PFNGLUNIFORMMATRIX4FVPROC, glUniformMatrix4fv) \
    DO(PFNGLUSEPROGRAMPROC, glUseProgram) \
    DO(PFNGLVERTEXATTRIBPOINTERPROC, glVertexAttribPointer) \
    DO(PFNGLVIEWPORTPROC, glViewport)

#define DECLARE(TYPE, NAME) extern TYPE NAME;
FOR_EACH_GL_FUNCTION(DECLARE)
#undef DECLARE

using GlFunction = void (*)();

// Asks for all of them by name, and gives false when one is missing
bool loadOpenGl(GlFunction (*find)(const char* name));

}  // namespace engine
#endif
