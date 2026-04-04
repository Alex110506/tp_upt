CC = gcc
CFLAGS = -g -Wall

SRC = main.c hs_utils.c
OBJ = $(SRC:.c=.o)

TARGET = p

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
