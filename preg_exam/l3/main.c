#include <stdio.h>
#include "produse.h"
#include <stdlib.h>

int main(){
    Produs_t *lista=NULL;
    int n=0;
    scanf("%d", &n);
    citire(n,&lista);

    afisare(n,lista);
    sortare(n,lista,nume);
    afisare(n,lista);
    sortare(n,lista,pret);
    afisare(n,lista);
    sortare(n,lista,stoc);
    afisare(n,lista);

    free(lista);
}