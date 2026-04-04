#include <stdio.h>
#include "complex.h"

int main(){
    Complex n1=creareComplex(3,4);
    Complex n2=creareComplex(2,5);

    afisareComplex(n1);

    Complex s=adunareComplex(n1,n2);
    afisareComplex(s);

    s=inmultireComplex(n1,n2);
    afisareComplex(s);

    printf("%f\n",modulComplex(n1));
}