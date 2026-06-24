#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "queue.h"

int main(){
    srand(time(0));
    int n=rand()%10+10;
    Queue_t qu=init_queue();

    printf("n: %d\n",n);

    for(int i=0 ; i<n; i++){
        int x=rand()%20+1;
        unsigned int prior=rand()%3;
        Elem_t *el=init_elem(x,prior);
        Status_t st=enque(&qu,el);
    }

    while (qu.size!=0)
    {
        Elem_t x=peek(qu);
        printf("val: %d, priority: %u\n",x.val,x.priority);
        deque(&qu);
    }
}