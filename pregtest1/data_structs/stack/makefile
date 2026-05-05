CC=gcc
CFLAGS=-g -Wall

TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -c stack.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} stack.o main.o

clean:
	${RM} ${TARGET} stack.o main.o
