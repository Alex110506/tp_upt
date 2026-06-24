#include <stdio.h>
#include "lista.h"

int main(){
    Lista_t lista=init_list();
    int n=0;
    scanf("%d",&n);
    for(int i=0 ; i<n ; i++){
        int x=0;
        scanf("%d",&x);
        insert_at(&lista,x,i);
    }

    delete_at(&lista,1);
    afisare(lista);
    delete_at(&lista,10);
    afisare(lista);

    insert_at(&lista,67,0);
    afisare(lista);
    insert_at(&lista,69,5);
    afisare(lista);

    free_list(lista);
}