CC=gcc
CFLAGS= -g -Wall

TARGET=p

all: ${TARGET}

${TARGET}:
	${CC} ${CFLAGS} -c complex.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} complex.o main.o -lm

clean:
	${RM} ${TARGET}