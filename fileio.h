#ifndef FILEIO_H
#define FILEIO_H




#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#define FILE_MAX 2048
/* only insert paths relative to executabloe*/


int isValidPath(char *relativePath);

// returns empty string if path is not valid.

char *fileRead(const char *relativePath);


#endif
