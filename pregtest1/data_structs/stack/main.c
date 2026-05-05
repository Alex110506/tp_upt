#include <stdio.h>
#include "stack.h"

int main(){
    Stack_t st;
    st.head=0;

    int n=0;
    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        int x=0;
        scanf("%d",&x);

        push(x,&st);
    }

    pop(&st);
    pop(&st);

    for(int i=0 ; i<n-2 ; i++){
        int x=show(st);
        pop(&st);
        printf("%d ",x);
    }

    return 0;
}