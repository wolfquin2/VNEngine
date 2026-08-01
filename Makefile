CC = clang
CFLAGS = -DFREEGLUT_STATIC
LDFLAGS = -lglfw -lglut -L/usr/lib64 -lGLEW -lGL -lX11 -lGLU
LIBS =


all: libVNGL libVNWindow


libVNWindow:
	$(CC) $(LDFLAGS) $(CFLAGS) main.c window.h window.c 
