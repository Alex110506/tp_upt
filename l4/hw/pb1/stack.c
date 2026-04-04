#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

void push(Stack_t *st, int val){
    st->head++;
    st->elems=realloc(st->elems,st->head * sizeof(int));
    st->elems[st->head-1]=val;
    return;
}

int pop(Stack_t *st) {
    if (st->head <= 0) {
        fprintf(stderr, "Eroare: Stiva este goala!\n");
        return -1; // Sau alt cod de eroare
    }
    
    int val = st->elems[st->head - 1];
    st->head--;

    if (st->head > 0) {
        int *temp = realloc(st->elems, st->head * sizeof(int));
        if (temp != NULL) st->elems = temp; 
    } else {
        free(st->elems);
        st->elems = NULL;
    }
    
    return val;
}

int peek(Stack_t *st){
    return st->elems[st->head-1];
}

