CC = gcc
CFLAGS = -D__USE_MINGW_ANSI_STDIO=1 -std=c11 -Wall -Wextra -Wpedantic -Wshadow -Wstrict-prototypes
LDFLAGS = -lgdi32
SRC = main.c ui_rect_array.c
TARGET = ui_demo.exe

.PHONY: all clean

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

clean:
	del /Q $(TARGET) *.o 2>nul