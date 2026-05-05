#include <stdio.h>
#include "list.h"




int main(){
    Lista_t lista=NULL;

    int n=0;
    scanf("%d", &n);

    for(int i=0 ; i<n ; i++){
        int x=0;
        scanf("%d",&x);
        Node_t *nod=makeNod(x);
        if(i%2==1)
            lista=addNodeToFront(nod,lista);
        else
            lista=addNodeToEnd(nod,lista);
    }
    printList(lista);

    deleteNodeAt(2,lista);
    insertNodeAt(3,67,lista);

    printList(lista);
}