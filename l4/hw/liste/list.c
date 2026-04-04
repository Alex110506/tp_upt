#include <stdio.h>
#include <stdlib.h>

#define DEBUG 0

/*
LLSI
colectie omogena, dar nu compacta
L=(h(L), L')

CRUD  == Create, Read, Update, Delete

*/

//typedef int Element_t;

typedef struct Student{
    char nume[100];
    char prenume[100];
    float ma;
}Element_t;

typedef struct Nod{
    Element_t payload;  //info
    struct Nod* urm;    //pointer la urmatorul nod din lista
}Nod_t;

typedef Nod_t* Lista_t; //lista insasi este reprezentata de pointer la primul nod;

Lista_t makeList(){
    return NULL;
}

Nod_t* makeNod(Element_t info){
    Nod_t* nod=malloc(1*sizeof(Nod_t));
    if (!nod){
        printf("Eroare alocare memorie pentru nod\n");
        return NULL;
    }
    nod->payload=info;
    nod->urm=NULL;
}

Lista_t addNodeFront(Lista_t L, Nod_t* nod){
    if (nod==NULL){
        return NULL;
    }
    nod->urm=L;
    return nod;
}

/*
    E1 ---- E2       E3  ----- E4 ----E5
            |                  |
            |__________________|

    E1 ---- E2 ----- E3  ----- E4 ----E5

*/

/* idx incepe de la 1 (primul element) */
Lista_t deleteElementAt(Lista_t L, unsigned idx){
    if (idx==1){
        Nod_t* aux=L;
        L=L->urm;
        free(aux);
        return L;
    }
    Nod_t* node=L;
    for (int i=1; i<idx-1; i++){
        node=node->urm;
    }
#if DEBUG==1
    printf("Am ajuns la valoarea %d\n", node->payload);
#endif // DEBUG
    Nod_t* aux=node->urm;
    node->urm=node->urm->urm;
    free(aux);
    return L;
}

void printStudent(Element_t s){
    printf("%20s, %20s, %f\n", s.nume, s.prenume, s.ma);
}

void printNumber(Element_t s){
    printf("%d ",s);
}

void printList(Lista_t L){
    for(Nod_t* n=L; n!=NULL; n=n->urm){
        printStudent(n->payload);
        //printNumber(n->payload);
    }
    printf("\n");
}

int main(){

    Lista_t L1=makeList();
    Lista_t aux;

    Element_t studen1=(Element_t){"gigel", "popescu", 7.87};
    Element_t studen2=(Element_t){"elena", "ionescu", 8.87};
    Element_t studen3=(Element_t){"emil", "raduelscu", 6.87};

    if ((aux=addNodeFront(L1, makeNod(studen1)))==NULL){
        printf("eroare la adaugarea unui nod la inceputul listei");
        return -1;
    }
    L1=aux;
    if ((aux=addNodeFront(L1, makeNod(studen2)))==NULL){
        printf("eroare la adaugarea unui nod la inceputul listei");
        return -1;
    }
    L1=aux;
    if ((aux=addNodeFront(L1, makeNod(studen2)))==NULL){
        printf("eroare la adaugarea unui nod la inceputul listei");
        return -1;
    }
    L1=aux;




    printList(L1);

//    L1=deleteElementAt(L1, 3);
//    printList(L1);
//    L1=deleteElementAt(L1, 1);
//    printList(L1);
//    L1=deleteElementAt(L1, 4);
//    printList(L1);

    return 0;
}