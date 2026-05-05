#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "stack.h"

int main(){
    Stack_t *st1=creareStiva(10);
    Stack_t *st2=creareStiva(10);

    srand(time(0));

    for(int i=0 ; i<10 ; i++){
        int x1=rand()%10;
        int x2=rand()%10;
        adaugareStiva(x1,st1);
        adaugareStiva(x2,st2);
    }

    Stack_t *newst=adunareStive(st1,st2);

    int val=showElem(newst);
    while (stergereStiva(newst)==OK)
    {
        printf("%d ",val);
        val=showElem(st1);
    }
    printf("\n");
}