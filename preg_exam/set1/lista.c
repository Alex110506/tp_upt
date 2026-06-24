#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

Lista_t create_list(){
    return NULL;
}

Elem_t *create_elem(int val){
    Elem_t *el=malloc(sizeof(Elem_t));
    el->val=val;
    el->next=NULL;
    return el;
}

void solve_1_step(Lista_t *lista){
    if(*lista==NULL){
        return;
    }
    
    Elem_t *prim=*lista;
    Elem_t *prpr=prim;

    if(prim->next==NULL){
        free(prim);
        *lista=NULL;
        return;
    }

    while (prim!=NULL && prim->next!=NULL)
    {
        Elem_t *next=prim->next;
        prim->val=prim->val+next->val;
        prim->next=next->next;
        free(next);
        prim=prim->next;
    }
    *lista=prpr;
    return;
}

void push_elem(Lista_t *lista, Elem_t *el){
    Elem_t *prim=*lista;
    Elem_t *prpr=prim;

    if(*lista==NULL){
        *lista=el;
        return;
    }

    while (prim->next!=NULL){
        prim=prim->next;
    }

    prim->next=el;
    *lista=prpr;
    return;
}

void afis_list(Lista_t list){
    if(list==NULL){
        return;
    }

    Elem_t *prim=list;
    while (prim!=NULL){
        printf("%d ",prim->val);
        prim=prim->next;
    }
    printf("\n");
    return;
}