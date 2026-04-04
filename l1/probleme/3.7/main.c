#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct _Produs;
typedef struct _Produs Produs;

// Definim VTable
typedef struct {
    void (*afisare)(Produs *p);
} VTable;

struct _Produs {
    VTable *vTable;
};

// Definim structurile specifice
typedef struct {
    Produs produs;
    char *numeCpu;
    int memorie;
} Calculator;

typedef struct {
    Produs produs;
    double diagonala;
    double rezOriz;
    double rezVert;
} Monitor;

// --- Implementarea funcțiilor polimorfice ---

void afisCalc(Produs *p) {
    Calculator *calc = (Calculator*) p;
    printf("Calculator: CPU = %s, Memorie = %d GB\n", calc->numeCpu, calc->memorie);
}

// CORECTAT: Numele funcției trebuie să fie diferit
void afisMonitor(Produs *p) { 
    Monitor *moni = (Monitor*) p;
    printf("Monitor: Diagonala = %g, Rezolutie = %g x %g\n", moni->diagonala, moni->rezOriz, moni->rezVert);
}

// ADAUGAT: Tabelele virtuale pentru ambele tipuri
VTable vTable_calc = {afisCalc};
VTable vTable_moni = {afisMonitor};

// --- Funcția de creare (Factory) ---

// CORECTAT: Acum returnează Produs*, nu Produs
Produs* creareProdus() { 
    int tip;
    printf("Ce produs creezi? (0 - Calculator, 1 - Monitor): ");
    scanf("%d", &tip);

    if (tip == 0) {
        // 1. Alocăm memorie exact pentru dimensiunea unui Calculator
        Calculator *calc = (Calculator*)malloc(sizeof(Calculator));
        if (!calc) exit(EXIT_FAILURE); // verificare de siguranță

        // 2. Setăm pointerul către funcțiile specifice calculatorului
        calc->produs.vTable = &vTable_calc;

        // 3. Citim datele
        char buffer[100];
        printf("Introdu numele CPU si memoria (separate prin spatiu): ");
        scanf("%99s %d", buffer, &calc->memorie);

        // Alocăm exact cât spatiu trebuie pentru șirul de caractere citit
        calc->numeCpu = malloc(strlen(buffer) + 1);
        strcpy(calc->numeCpu, buffer);

        // 4. Returnăm obiectul "deghizat" într-un pointer la produsul de bază
        return (Produs*)calc; 
    } 
    else if (tip == 1) {
        // 1. Alocăm memorie pentru Monitor
        Monitor *moni = (Monitor*)malloc(sizeof(Monitor));
        if (!moni) exit(EXIT_FAILURE);

        // 2. Setăm VTable-ul pentru Monitor
        moni->produs.vTable = &vTable_moni;

        // 3. Citim datele
        printf("Introdu diagonala, rezolutia orizontala si verticala: ");
        scanf("%lf %lf %lf", &moni->diagonala, &moni->rezOriz, &moni->rezVert);

        // 4. Returnăm obiectul ca pointer de tip bază
        return (Produs*)moni;
    }

    printf("Tip invalid!\n");
    return NULL;
}

int main() {
    // Exemplu de utilizare:
    Produs* p = creareProdus();
    
    if (p != NULL) {
        // Apelul polimorfic! Se va apela funcția corectă în funcție de tipul introdus
        p->vTable->afisare(p); 
    }

    // Curățarea memoriei ar trebui făcută aici (ideal printr-o funcție virtuală de "distrugere")
    return 0;
}