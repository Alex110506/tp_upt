CC=gcc
CFLAGS=-g -Wall

TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -c list.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} list.o main.o

clean:
	${RM} ${TARGET} main.o list.o