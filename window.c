#include "window.h"
#include <GLFW/glfw3.h>
#include <stdio.h>



int initWindow( windowProperties * property) {


  if (glfwInit() != GLFW_TRUE) {

    perror("GLFW INIT FAILED!\n");
    glfwTerminate();
    return 1;
  }


  property->windowHeight = 600;
  property->windowWidth = 800;
  property->windowName = "Default";
  GLFWwindow *window = glfwCreateWindow(property->windowWidth, property->windowHeight,property->windowName,NULL, NULL);

  glfwMakeContextCurrent(window);

  if (glewInit() != GLEW_OK) {

    perror("GLEW INIT FAILED\n");
    return 1;
  }
  

  glViewport(0,0, property->windowWidth, property->windowHeight);

  glfwTerminate();
  return 0;


  
}
