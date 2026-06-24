#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int main(){
    int n=0;
    Stack_t st;
    st.size=0;
    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        Elem_t *x=malloc(sizeof(Elem_t));
        scanf("%d",&x->val);
        st=push(st,x);
    }

    while (st.size!=0){
        Elem_t x=peek(st);
        printf("%d ",x.val);
        st=pop(st);
    }
    
}