#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

Elem_t* init_elem(int val){
    Elem_t *el=malloc(sizeof(Elem_t));
    el->next=NULL;
    el->val=val;
    return el;
}

Lista_t init_list(){
    return NULL;
}

Status_t insert_at(Lista_t *list, int val ,int idx){
    Elem_t *el=init_elem(val);
    if (el == NULL) {
        return l_mem_err;
    }
    
    if(idx==0){
        el->next=*list;
        *list=el;
        return l_succes;
    }

    Elem_t *prim=*list;
    int i=0;
    for(i=0 ; i<idx-1 && prim!=NULL ; i++,prim=prim->next);
    if(idx-1!=i){
        free(el);
        return l_mem_err;
    }

    Elem_t *next=prim->next;
    el->next=next;
    prim->next=el;

    return l_succes;
}

Status_t delete_at(Lista_t *lista, int idx){
    if(*lista==NULL){
        return l_empty;
    }

    if(idx==0){
        Elem_t *el=*lista;
        Elem_t *next=el->next;
        *lista=next;
        free(el);
        return l_succes;
    }

    int i=0;
    Elem_t *prim=*lista;
    for(int i=0 ; i<idx-1 && prim!=NULL ; i++,prim=prim->next);
    if(i!=idx-1){
        return l_mem_err;
    }

    Elem_t *next=prim->next;
    if(next==NULL){
        return l_mem_err;
    }
    prim->next=next->next;
    free(next);
    return l_succes;
}

void afisare(Lista_t list){
    Elem_t *el=list;
    while (el!=NULL){
        printf("%d ",el->val);
        el=el->next;
    }
    printf("\n");
    return;
}

void free_list(Lista_t list){
    Elem_t *el=list;
    while (el!=NULL)
    {
        Elem_t *next=el->next;
        free(el);
        el=next;
    }
}