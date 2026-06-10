#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int val;
    Nod_t *next;
}Nod_t;

typedef Nod_t* Lista_t;

Nod_t *creare_nod(int val){
    Nod_t *nod=malloc(sizeof(Nod_t));
    nod->val=val;
    nod->next=NULL;
    return nod;
}

int main(){
    
}