#ifndef STACK_H
#define STACK_H

typedef struct{
    int head;
    int *elems;
}Stack_t;

void push(Stack_t*, int);
int pop(Stack_t*);
int peek(Stack_t*);

#endif