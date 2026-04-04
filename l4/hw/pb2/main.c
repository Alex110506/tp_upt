#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

int main(){
    Queue_t qu;
    qu.elems=NULL;
    qu.head=0;

    enque(&qu, 5);
    enque(&qu, 1);
    enque(&qu, 6);
    enque(&qu, 3);
    enque(&qu, 7);

    int n=qu.head;
    for(int i=0 ; i<n ; i++){
        printf("%d\n", qpeek(&qu));
        deque(&qu);
    }

    return 0;
}