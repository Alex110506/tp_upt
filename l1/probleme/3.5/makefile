CC=gcc
CFLAGS=-lm -g -Wall

SRC=main.c
OBJ=${SRC:.c=.o}
TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -o ${TARGET} ${SRC}

clean:
	${RM} ${TARGET}