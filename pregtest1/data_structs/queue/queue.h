#ifndef QUEUE_H
#define QUEUE_H

typedef struct{
    int head;
    int tail;
    int vals[1000];
}Queue_t;

void enque(int, Queue_t*);
void deque(Queue_t*);
int show(const Queue_t);

#endif