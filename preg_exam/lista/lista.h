#ifndef LISTA_H
#define LISTA_H

typedef struct elem{
    int val;
    struct elem *next;
}Elem_t;

typedef enum{
    l_empty, l_mem_err, l_succes 
}Status_t;

typedef Elem_t* Lista_t;

Elem_t* init_elem(int);
Lista_t init_list();
Status_t insert_at(Lista_t*, int, int);
Status_t delete_at(Lista_t*, int);
void afisare(Lista_t);
void free_list(Lista_t);

#endif