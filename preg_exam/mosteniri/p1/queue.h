#ifndef QUEUE_H
#define QUEUE_H

typedef struct elem{
    unsigned int priority;
    int val;
    struct elem *upper;
}Elem_t;

typedef struct{
    Elem_t *top;
    Elem_t *bottom;
    int size;
}Queue_t;

typedef enum{
    q_succes,q_out_of_bounds,q_mem_err,q_empty
}Status_t;

Elem_t *init_elem(int, unsigned int);
Queue_t init_queue();
Status_t enque(Queue_t *, Elem_t*);
Status_t deque(Queue_t *);
Elem_t peek(Queue_t);

#endif