#include "fileio.h"


int isValidPath(char *relativePath) {
  if (relativePath[0] == '.')
    return 1;
  else
    return 0;
}
char *fileRead(const char *relativePath) {


  char c;
  char *content = malloc(sizeof(char) * FILE_MAX);
  if (!isValidPath) {
    printf("Not a valid path for %s", relativePath);
    return " ";
  }

  FILE * fptr = fopen(relativePath, "r");

  while ((c = fgetc(fptr) != EOF)) {
    *content = c;
    content++;

      
    }

    fclose(fptr);
    return content;

  

}
