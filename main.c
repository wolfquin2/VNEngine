

#include "window.h"
#include <stdio.h>
#include <malloc.h>

#ifdef WINDOW_H
static windowProperties * currentWindowProperties;
#endif 


int main() {


  currentWindowProperties = malloc(sizeof(windowProperties));
  
  if (initWindow(currentWindowProperties)) {

    printf("error\n");

  };


  return 0;
  
}
