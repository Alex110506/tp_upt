#ifndef STACK_H
#define STACK_H

typedef struct el{
    int val;
    struct el *sub;
}Elem_t;

typedef struct{
    Elem_t *top;
    int size;
}Stack_t;

Stack_t push(Stack_t, Elem_t *);
Stack_t pop(Stack_t); 
Elem_t peek(Stack_t);

#endif