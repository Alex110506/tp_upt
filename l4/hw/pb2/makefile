CC=gcc
CFLAGS=-g -Wall
TARGET=p

# Regula 'all' ar trebui să depindă de target
all: $(TARGET)

$(TARGET): queue.o main.o
	$(CC) $(CFLAGS) -o $(TARGET) queue.o main.o -lm

# Reguli pentru a genera fișierele .o din .c
queue.o: queue.c queue.h
	$(CC) $(CFLAGS) -c queue.c

main.o: main.c queue.h
	$(CC) $(CFLAGS) -c main.c

clean:
	rm -f $(TARGET) *.o