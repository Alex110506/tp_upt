#include <stdio.h>
#include "stack.h"

int push(int x, Stack_t *st){
    st->head++;
    st->elem[st->head]=x;

    return 1;
}

int pop(Stack_t *st){
    int x=st->elem[st->head];
    st->elem[st->head]=0;
    st->head--;

    return 1;
}

int show(const Stack_t st){
    return st.elem[st.head];
}