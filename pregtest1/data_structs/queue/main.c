#include <stdio.h>
#include "queue.h"

int main(){
    Queue_t qu;
    qu.head=0;
    qu.tail=0;

    int n=0;
    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        int x=0;
        scanf("%d", &x);
        enque(x,&qu);
    }

    deque(&qu);

    while (qu.head<qu.tail){
        int x=show(qu);
        printf("%d ",x);
        deque(&qu);
    }
    
    return 0;
}