CC=gcc
CFLAGS=-g -Wall

TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -c queue.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} queue.o main.o

clean:
	${RM} ${TARGET} main.o queue.o