#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

Queue_t enque(Queue_t que, Elem_t *el){
    if(que.size==0){
        que.lowest=el;
    }

    que.top->upper=el;
    que.top=el;
    que.size++;
    return que;
}

Queue_t deque(Queue_t que){
    if(que.size==0){
        return que;
    }

    Elem_t *el=que.lowest;
    que.lowest=el->upper;
    free(el);
    que.size--;

    return que;
}

Elem_t peek(Queue_t que){
    Elem_t *el=que.lowest;
    return *el;
}
