#ifndef LISTA_H
#define LISTA_H

typedef struct elem{
    int val;
    struct elem *next;
}Elem_t;

typedef Elem_t * Lista_t;

Lista_t create_list();
Elem_t *create_elem(int);
void push_elem(Lista_t*, Elem_t*);
void solve_1_step(Lista_t *);
void afis_list(Lista_t);

#endif