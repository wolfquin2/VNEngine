CC = clang
CFLAGS = -DFREEGLUT_STATIC -I/usr/local/include
LDFLAGS = -lglfw -L/usr/local/lib -lGLEW -lGL -lX11 -lGLU -lOpenGL

LIBS =


all:  libVNWindow


libVNWindow:
	$(CC) $(LDFLAGS) $(CFLAGS) -g main.c window.h window.c 
