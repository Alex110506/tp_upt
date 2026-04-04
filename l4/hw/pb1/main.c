#include <stdio.h>
#include "stack.h"

int main(){
    Stack_t st;
    st.head=0;
    st.elems=NULL;

    push(&st,4);
    push(&st,7);
    push(&st,2);
    push(&st,5);
    
    int n=st.head;

    for(int i=0 ; i<n ; i++){
        printf("%d\n",peek(&st));
        pop(&st);
    }

    return 0;
}