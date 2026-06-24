CC=gcc
CFLAGS=-g -Wall

TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -c complex.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} complex.o main.o

clean:
	${RM} ${TARGET} main.o complex.o