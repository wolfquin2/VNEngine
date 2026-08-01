#include "window.h"
#include <GLFW/glfw3.h>
#include <stdio.h>
static windowProperties * currentWindowProperties = {0};

int initiWindowGLFW() {


  if (glfwInit() != GLFW_TRUE) {

    perror("GLFW INIT FAILED!\n");
    glfwTerminate();
    return 1;
  }


  currentWindowProperties->windowHeight = 600;
  currentWindowProperties->windowWidth = 800;
  currentWindowProperties->windowName = "Default";
  GLFWwindow *window = glfwCreateWindow(currentWindowProperties->windowWidth, currentWindowProperties->windowHeight, currentWindowProperties->windowName,NULL, NULL);

  glfwMakeContextCurrent(window);

  if (glewInit() != GLEW_OK) {

    perror("GLEW INIT FAILED\n");
    return 1;
  }
  

  glViewport(0,0, currentWindowProperties->windowWidth, currentWindowProperties->windowHeight);

  glfwTerminate();
  return 0;


  
}
