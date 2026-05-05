#ifndef STACK_H
#define STACK_H

typedef enum{
    OK,EROARE_DEPASIRE_LIMITE
}ErrCodes_t;

typedef struct stack Stack_t;

typedef struct{
    int n;
    int *vec;
}ListaRez_t;

Stack_t *creareStiva(int);
int showElem(Stack_t *st);
ErrCodes_t adaugareStiva(int val, Stack_t *st);
ErrCodes_t stergereStiva(Stack_t *st);
Stack_t *adunareStive(Stack_t *st1, Stack_t *st2);
ListaRez_t filtrare(Stack_t st, int (*)(int));

#endif