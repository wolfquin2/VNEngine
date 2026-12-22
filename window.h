#ifndef WINDOW_H
#define WINDOW_H

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <stdint.h>



typedef struct {
  int windowHeight;
  int windowWidth;
  int8_t FLAGS;
  char *windowName;
  // FLAGS LEFT -> RIGHT: FULLSCREEN; OPENGL; GLFW; UNIX; MACOS; WINDOWS_OS;
} windowProperties;


int initWindow(windowProperties* property);




#endif
