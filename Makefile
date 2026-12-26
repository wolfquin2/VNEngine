CC = clang
CFLAGS = -L/usr/local/lib 
LDFLAGS = -I/usr/local/include -lglfw  -lGLEW -lGL -lX11 -lGLU
LIBS =


all:  libVNWindow


libVNWindow:
	$(CC) $(LDFLAGS) $(CFLAGS) main.c window.h window.c fileio.h gameloop.h fileio.c
