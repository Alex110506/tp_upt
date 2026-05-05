#include <stdio.h>
#include "queue.h"

void enque(int x, Queue_t *qu){
    qu->tail++;
    qu->vals[qu->tail]=x;
}

void deque(Queue_t *qu){
    qu->vals[qu->head]=0;
    qu->head++;
}

int show(const Queue_t qu){
    int x=qu.vals[qu.head];
    return x;
}