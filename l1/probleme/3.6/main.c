#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

#define PI 3.14159

void *alocare(size_t nOcteti) {
    void *p = malloc(nOcteti);
    if (!p) {
        printf("memorie insuficienta\n");
        exit(EXIT_FAILURE);
    }
    return p;
}

// Predeclararea structurii Figura, deoarece ea este folosita in VTable inainte de a fi definita
struct _Figura;
typedef struct _Figura Figura;

typedef struct {
    double (*arie)(Figura *f);       // pointer la functia care va calcula aria elementului f
    double (*perimetru)(Figura *f);  // pointer la functia care va calcula perimetrul elementului f
    char *(*nume)(void);
} VTable;

struct _Figura {     // Structura initiala din care vor fi derivate toate tipurile de elemente
    VTable *vTable;  // pointer la vTable-urile specifice fiecarui tip de figura
};

typedef struct {
    // Figura trebuie sa fie pe prima pozitie in tipurile derivate din Figura, pentru a se putea folosi
    // campul vTable indiferent de tipul elementului (in orice tip, vTable va fi la offsetul 0 fata de inceputul structurii)
    Figura figura; 
    double r;        // Elemente specifice unui cerc
} Cerc;


typedef struct{
    Figura figura;
    double l1,l2,l3;
} Triunghi;





// Functiile care implementeaza functiile polimorfice pentru tipul Cerc
double Cerc_arie(Figura *f) {
    Cerc *c = (Cerc*)f;
    return PI * c->r * c->r;
}

double Cerc_perimetru(Figura *f) {
    Cerc *c = (Cerc*)f;
    return 2 * PI * c->r;
}

char *Cerc_nume(){
    char *s=malloc(5*sizeof(char));
    strcpy(s,"Cerc");
    return s;
}

// Variabila care contine pointeri la implementarile functiilor polimorfice pentru Cerc
VTable vTable_cerc = {Cerc_arie, Cerc_perimetru,Cerc_nume};

Cerc *Cerc_new(double r) {
    Cerc *c = (Cerc*)alocare(sizeof(Cerc));
    c->figura.vTable = &vTable_cerc; // Seteaza pointerul vTable la structura cu functiile specifice pentru Cerc
    c->r = r;
    return c;
}

// Analogic se implementeaza triunghiul si dreptunghiul





//functii pentru implementare triunghi

double triungi_arie(Figura *f){
    Triunghi *t= (Triunghi*)f;
    double semip=(t->l1+t->l2+t->l3)/2;

    return sqrt(semip*(semip-t->l1)*(semip-t->l2)*(semip-t->l3));
}

double triungi_perimetru(Figura *f){
    Triunghi *t=(Triunghi*)f;
    return t->l1+t->l2+t->l3;
}

char *Triunghi_nume(){
    char *s=malloc(9*sizeof(char));
    strcpy(s,"Triunghi");
    return s;
}

VTable vTable_triunghi={triungi_arie,triungi_perimetru,Triunghi_nume};

Triunghi *Triunghi_new(double l1, double l2, double l3){
    Triunghi *t=(Triunghi*)alocare(sizeof(Triunghi));
    t->figura.vTable=&vTable_triunghi;
    t->l1=l1;
    t->l2=l2;
    t->l3=l3;

    return t;
}

int main(void) {
    Figura *figuri[100]; // Vector de pointeri la figuri alocate dinamic
    int i, nFiguri = 0;

    // Introducere figuri
    figuri[nFiguri++] = (Figura*)Cerc_new(1);
    figuri[nFiguri++]= (Figura*)Triunghi_new(3,4,5);
    
    // Afisare perimetre
    for(i = 0; i < nFiguri; i++) {
        printf("%g %g %s\n", figuri[i]->vTable->perimetru(figuri[i]), figuri[i]->vTable->arie(figuri[i]), figuri[i]->vTable->nume());
    }

    return 0;
}