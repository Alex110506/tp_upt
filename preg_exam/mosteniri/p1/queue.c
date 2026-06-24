#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

Elem_t *init_elem(int val, unsigned int prior){
    Elem_t *el=malloc(sizeof(Elem_t));
    el->priority=prior;
    el->val=val;
    el->upper=NULL;
    return el;
}

Queue_t init_queue(){
    Queue_t qu;
    qu.bottom=NULL;
    qu.top=NULL;
    qu.size=0;
    return qu;
}

Status_t enque(Queue_t *qu, Elem_t *el){
    if(el==NULL){
        return q_mem_err;
    }
    
    if(qu->size==0){
        qu->bottom=el;
        qu->top=el;
        qu->size=1;
        return q_succes;
    }

    Elem_t *prim=qu->bottom;
    if(prim->priority<el->priority){
        el->upper=prim;
        qu->bottom=el;
        qu->size++;
        return q_succes;
    }

    while(prim->upper!=NULL && prim->upper->priority>=el->priority){
        prim=prim->upper;
    }

    Elem_t *next=prim->upper;
    el->upper=next;
    prim->upper=el;
    qu->size++;

    return q_succes;
}

Status_t deque(Queue_t *qu){
    if(qu->size==0){
        return q_empty;
    }

    Elem_t *bott=qu->bottom;
    qu->bottom=bott->upper;
    free(bott);
    qu->size--;
    return q_succes;
}

Elem_t peek(Queue_t qu){
    Elem_t *bot=qu.bottom;
    return *bot;
}