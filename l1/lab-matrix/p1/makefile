CC=gcc
FLAGS = -Wall
SRC=p1.c
OBJ = $(SRC:.c=.o)
TARGET=p

all:${TARGET}

${TARGET}: ${OBJ}
	${CC} ${FLAGS} -o ${TARGET} p1.c

clean:
	${RM} ${TARGET}