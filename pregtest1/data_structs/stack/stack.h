#ifndef STACK_H
#define STACK_H

typedef struct{
    int head;
    int elem[1000];
}Stack_t;

int push(int,Stack_t*);
int pop(Stack_t*);
int show(const Stack_t);

#endif