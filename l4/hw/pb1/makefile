CC=gcc
CFLAGS= -g -Wall

TARGET=p

all: ${TARGET}

${TARGET}:
	${CC} ${CFLAGS} -c stack.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} stack.o main.o -lm

clean:
	${RM} ${TARGET}