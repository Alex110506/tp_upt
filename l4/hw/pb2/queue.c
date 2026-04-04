#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void enque(Queue_t *qu, int val){
    qu->head++;
    qu->elems=realloc(qu->elems,qu->head * sizeof(int));
    qu->elems[qu->head-1]=val;
    return;
}

int deque(Queue_t *qu) {
    if (qu->head <= 0 || qu->elems == NULL) {
        fprintf(stderr, "Eroare: Coada este goala!\n");
        return -1; 
    }

    int val = qu->elems[0];

    // Shiftarea elementelor la stânga
    for (int i = 0; i < qu->head - 1; i++) {
        qu->elems[i] = qu->elems[i + 1];
    }

    qu->head--;

    if (qu->head > 0) {
        // Redimensionăm doar dacă mai avem elemente
        int *temp = realloc(qu->elems, qu->head * sizeof(int));
        if (temp != NULL) {
            qu->elems = temp;
        }
    } else {
        // Dacă am scos ultimul element, eliberăm memoria complet
        free(qu->elems);
        qu->elems = NULL;
    }

    return val;
}

int qpeek(Queue_t *qu){
    return qu->elems[0];
}