#ifndef QUEUE_H
#define QUEUE_H

typedef struct elem{
    int val;
    struct elem *upper;
}Elem_t;

typedef struct queue{
    Elem_t *lowest;
    Elem_t *top;
    int size;
}Queue_t;

Queue_t enque(Queue_t, Elem_t *);
Queue_t deque(Queue_t);
Elem_t peek(Queue_t t);

#endif