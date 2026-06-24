#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "stack.h"

typedef struct elem{
    char cuv[5];
}Elem_t;

typedef struct stack{
    int size;
    int capacity;
    Elem_t *elems;
}StringStack_t;

StringStack_t *create_stack(int capacity){
    StringStack_t *st=malloc(sizeof(StringStack_t));
    st->capacity=capacity;
    st->size=0;
    st->elems=malloc(capacity*sizeof(Elem_t));
    if(st->elems==NULL){
        fprintf(stderr,"eroare in alocarea memorie stiva");
        return NULL;
    }
    return st;
}

Elem_t *create_elem(){
    char s[5];
    for(int i=0 ; i<4; i++){
        s[i]='A'+rand()%26;
    }
    s[4]='\0';
    Elem_t *e=malloc(sizeof(Elem_t));
    strcpy(e->cuv,s);
    return e;
}

int add_elem(StringStack_t *st, Elem_t *el){
    if(st->size+1>st->capacity){
        fprintf(stderr,"out of stack memory");
        return -1;
    }
    st->size++;
    st->elems[st->size-1]=*el;
    return 0;
}

int pop_elem(StringStack_t *st){
    if(st->size==0){
        fprintf(stderr,"stack size is 0");
        return -1;
    }

    st->size--;
    return 0;
}

Elem_t peek(StringStack_t *st){
    Elem_t *el=create_elem();
    Elem_t e=*el;
    free(el);
    
    if(st->size==0){
        printf("nu exista elemente in stiva");
        return e;
    }

    return st->elems[st->size-1];
}

Elem_t *copy_elems(StringStack_t *st, int k, Elem_t *el){
    Elem_t *vec=malloc(k*sizeof(Elem_t));
    int sz=0;
    while(sz<k && st->size!=0){
        Elem_t top=peek(st);
        if(strcmp(top.cuv,el->cuv)>0){
            vec[sz++]=top;
        }
        pop_elem(st);
    }
    if(sz<k){
        fprintf(stderr,"prea putine elemente");
        free(vec);
        return NULL;
    }

    return vec;
}

void show_elem_arr(Elem_t *vec, int n){
    for(int i=0 ; i<n ; i++){
        printf("%s ",vec[i].cuv);
    }
    printf("\n");
    return;
}

void free_stack(StringStack_t *st){
    free(st->elems);
    free(st);
    return;
}
