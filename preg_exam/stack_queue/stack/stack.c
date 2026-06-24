#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

Stack_t push(Stack_t st, Elem_t *elem){
    if(st.size==0){
        elem->sub=NULL;
    }else{
        elem->sub=st.top;    
    }
    st.top=elem;
    st.size++;
    return st;
}

Stack_t pop(Stack_t st){
    Elem_t *el=st.top;
    Elem_t *subb=el->sub;
    free(el);

    st.top=subb;
    st.size--;
    return st;
}

Elem_t peek(Stack_t st){
    Elem_t *el=st.top;
    return *el;
}
