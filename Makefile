CC = clang
CFLAGS =
LDFLAGS =
LIBS =


all: libVNGL libVNWindow


libVNWindow:
	$(CC) $(LDFLAGS) main.c window.h window.c 
