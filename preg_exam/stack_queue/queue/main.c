#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

int main(){
    Queue_t qu;
    qu.size=0;
    int n=0;
    scanf("%d",&n);
    for(int i=0;  i<n ; i++){
        Elem_t *x=malloc(sizeof(Queue_t));
        scanf("%d",&x->val);
        qu=enque(qu,x);
    }

    while (qu.size!=0)
    {
        Elem_t x=peek(qu);
        printf("%d ",x.val);
        qu=deque(qu);
    }
    
}