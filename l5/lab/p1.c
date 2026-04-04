#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct student_t {
    char nume[51];
    float nota;
    char serie;
    struct student_t *next;
} Student;

int main() {
    int n = 0;
    if (scanf("%d", &n) != 1) return 0;

    char nm[51];
    float nt = 0;
    char sr;

    Student *prim = NULL;
    Student *prev = NULL;


    for (int i = 0; i < n; i++) {
        scanf("%s %f %c", nm, &nt, &sr);

        Student *curr = malloc(sizeof(Student));
        
        strcpy(curr->nume, nm);
        curr->nota = nt;
        curr->serie = sr;
        curr->next = NULL;

        if (prim == NULL) {
            prim = curr;
            prev = curr;
        } else {
            prev->next = curr;
            prev = curr;
        }
    }

    Student *p = prim;

    Student *prim_c=NULL;
    Student *prev_c=NULL;

    Student *prim_d=NULL;
    Student *prev_d=NULL;
    
    for(int i=0 ; i<n ; i++){
        if(tolower(p->serie) == 'c' && p->nota<5){
            Student *curr_p=malloc(sizeof(Student));

            strcpy(curr_p->nume, p->nume);
            curr_p->nota = p->nota;
            curr_p->serie = p->serie;
            curr_p->next = NULL;
            
            if (prim_c == NULL) {
                prim_c = curr_p;
                prev_c = curr_p;
            } else {
                prev_c->next = curr_p;
                prev_c = curr_p;
            }

        }else if(tolower(p->serie) == 'd' && p->nota>=5){
            Student *curr_d=malloc(sizeof(Student));

            strcpy(curr_d->nume, p->nume);
            curr_d->nota = p->nota;
            curr_d->serie = p->serie;
            curr_d->next = NULL;

            if (prim_d == NULL) {
                prim_d = curr_d;
                prev_d = curr_d;
            } else {
                prev_d->next = curr_d;
                prev_d = curr_d;
            }
        }

        p=p->next;
    }

    p = prim_c;
    while (p != NULL) {
        printf("%s ", p->nume);
        p = p->next;
    }

    printf("\n");

    p=prim_d;
    while (p != NULL) {
        printf("%s ", p->nume);
        p = p->next;
    }

    p=prim;
    while (p!=NULL){
        Student *aux=p;
        p=p->next;
        free(aux);
    }

    p=prim_c;
    while (p!=NULL){
        Student *aux=p;
        p=p->next;
        free(aux);
    }
    
    p=prim_d;
    while (p!=NULL){
        Student *aux=p;
        p=p->next;
        free(aux);
    }
    
    return 0;
}