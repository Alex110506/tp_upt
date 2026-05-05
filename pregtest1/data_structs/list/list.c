#include <stdio.h>
#include <stdlib.h>
#include "list.h"


Node_t *makeNod(int val){
    Node_t *nodd=malloc(sizeof(Node_t));
    nodd->val=val;
    nodd->next=NULL;

    return nodd;
}

Lista_t addNodeToFront(Node_t *nod, Lista_t lista){
    nod->next=lista;
    return nod;
}

Lista_t addNodeToEnd(Node_t *nod, Lista_t lista){
    if(lista==NULL)
        return nod;

    Lista_t p=lista;

    while (lista->next!=NULL){
        lista=lista->next;
    }

    lista->next=nod;

    return p;
}

Lista_t deleteNodeAt(int idx, Lista_t lista){
    Node_t *p=lista;
    Node_t *st=lista;
    int i=0;

    if(idx==0){
        Node_t *aux=lista;
        lista=lista->next;
        free(aux);
        return lista;
    }

    for(i=0 ; i<idx-1 && p!=NULL ; i++){
        p=p->next;
    }

    if(i<idx-1){
        printf("Nu se poate ajunge la indexul %d in lista",idx);
    }

    Node_t *nxt=p->next;

    p->next=nxt->next;
    free(nxt);

    return st;
}


Lista_t insertNodeAt(int idx, int val, Lista_t lista){
    Node_t *p=lista;
    Node_t *st=lista;
    int i=0;

    for(i=0 ; i<idx-1 && p!=NULL ; i++){
        p=p->next;
    }

    if(i<idx-1){
        printf("Nu se poate ajunge la indexul %d in lista",idx);
    }

    Node_t *new=makeNod(val);

    new->next=p->next;
    p->next=new;

    return st;
}

void printList(Lista_t lista){
    while (lista!=NULL){
        printf("%d ",lista->val);
        lista=lista->next;
    }
    printf("\n");

    return;
}