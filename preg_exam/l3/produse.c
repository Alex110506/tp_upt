#include <stdio.h>
#include "produse.h"
#include <stdlib.h>
#include <string.h>

Status_t citire(int n, Produs_t **lista){
    Produs_t *aux=malloc(n*sizeof(Produs_t));
    if(aux==NULL){
        return failure;
    }
    
    Produs_t prod;
    for(int i=0 ; i<n ; i++){
        scanf("%s %d %f %d",prod.nume,&prod.categorie,&prod.pret,&prod.stoc);
        aux[i]=prod;
    }
    *lista=aux;
    return succes;
}

void afis_prod(Produs_t p){
    printf("%s ",p.nume);
    switch (p.categorie)
    {
    case electronic:
        printf("electronic ");
        break;
    case casnic:
        printf("casnic ");
        break;
    case plm:
        printf("plm ");
        break;

    default:
        break;
    }

    printf("%f %d\n",p.pret,p.stoc);
    return;
}

void afisare(int n, Produs_t *lista){
    for(int i=0 ; i<n ; i++){
        afis_prod(lista[i]);
    }
    return;
}

int cmp_nume(const void *a, const void *b){
    Produs_t va=*(const Produs_t *)a;
    Produs_t vb=*(const Produs_t *)b;
    return strcmp(va.nume,vb.nume);
}

int cmp_pret(const void *a, const void *b){
    Produs_t va=*(const Produs_t *)a;
    Produs_t vb=*(const Produs_t *)b;
    return va.pret-vb.pret;
}

int cmp_stoc(const void *a, const void *b){
    Produs_t va=*(const Produs_t *)a;
    Produs_t vb=*(const Produs_t *)b;
    return vb.stoc-va.stoc;
}

void sortare(int n, Produs_t *lista, Sortare_t stype){
    switch (stype)
    {
    case nume:
        qsort(lista,n,sizeof(Produs_t),cmp_nume);
        break;
    case pret:
        qsort(lista,n,sizeof(Produs_t),cmp_pret);
        break;
    case stoc:
        qsort(lista,n,sizeof(Produs_t),cmp_stoc);
        break;    

    default:
        break;
    }
}