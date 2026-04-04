#ifndef QUEUE_H
#define QUEUE_H

typedef struct{
    int head;
    int *elems;
}Queue_t;

void enque(Queue_t*, int);
int deque(Queue_t*);
int qpeek(Queue_t*);

#endif