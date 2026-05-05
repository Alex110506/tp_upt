#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stack.h"

struct stack{
    int head;
    int size;
    int *elems;
};

Stack_t *creareStiva(int n){
    Stack_t *stiva=malloc(sizeof(Stack_t));
    stiva->head=0;
    stiva->elems=malloc(n*sizeof(int));
    stiva->size=n;
    return stiva;
}

ErrCodes_t adaugareStiva(int val, Stack_t *st){
    if(st->head>=st->size){
        return EROARE_DEPASIRE_LIMITE;
    }
    st->elems[st->head]=val;
    st->head++;

    return OK;
}

int showElem(Stack_t *st){
    if(st->head<=0)
        return 0;
    return st->elems[st->head-1];
}

ErrCodes_t stergereStiva(Stack_t *st){
    if(st->head<=0)
        return EROARE_DEPASIRE_LIMITE;

    st->elems[st->head-1]=0;
    st->head--;

    return OK;
}

Stack_t *adunareStive(Stack_t *st1, Stack_t *st2){
    Stack_t copy1 = *st1;
    copy1.elems = malloc(st1->size * sizeof(int));
    memcpy(copy1.elems, st1->elems, st1->size * sizeof(int));

    Stack_t copy2 = *st2;
    copy2.elems = malloc(st2->size * sizeof(int));
    memcpy(copy2.elems, st2->elems, st2->size * sizeof(int));
    int maxi=copy1.size>copy2.size ? copy1.size : copy2.size;

    Stack_t *st=creareStiva(2*maxi);

    while (copy1.head>=1 || copy2.head>=1){

        if(copy1.head>=1){
            adaugareStiva(showElem(&copy1),st);
            stergereStiva(&copy1);
        }else{
            adaugareStiva(0,st);
        }

        if(copy2.head>=1){
            adaugareStiva(showElem(&copy2),st);
            stergereStiva(&copy2);
        }else{
            adaugareStiva(0,st);
        }
    }

    return st;
}

ListaRez_t filtrare(Stack_t st, int (*cond)(int)){
    int *lista=NULL;
    int n=0;
    int val=showElem(&st);
    while(stergereStiva(&st)==OK){
        if(cond(val)!=0){
            n++;
            lista=realloc(lista,sizeof(int) * n);
            lista[n-1]=val;
        }
    }

    ListaRez_t l;
    l.n=n;
    l.vec=lista;

    return l;
}