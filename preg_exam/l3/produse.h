#ifndef PRODUSE_H
#define PRODUSE_H

typedef enum{
    electronic,casnic,plm 
}Categorii_t;

typedef struct{
    char nume[50];
    Categorii_t categorie;
    float pret;
    int stoc;
}Produs_t;

typedef enum{
    succes,failure
}Status_t;

typedef enum{
    nume,pret,stoc
}Sortare_t;

Status_t citire(int n, Produs_t **);
void afisare(int n, Produs_t *);
void sortare(int n, Produs_t *, Sortare_t);

#endif