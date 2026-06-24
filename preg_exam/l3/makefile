CC=gcc
CFLAGS=-g -Wall

TARGET=p

${TARGET}:
	${CC} ${CFLAGS} -c produse.c
	${CC} ${CFLAGS} -c main.c
	${CC} ${CFLAGS} -o ${TARGET} produse.o main.o

clean:
	${RM} ${TARGET} main.o produse.o