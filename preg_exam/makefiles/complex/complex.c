#include <stdio.h>
#include "complex.h"

Complex creare_nr(int re, int im){
    Complex a;
    a.x=re,a.y=im;
    return a;
}

void afis(Complex nr){
    printf("%d i*%d\n",nr.x,nr.y);
}

Complex adun(Complex x, Complex y){
    Complex z;
    z.x=x.x+y.x;
    z.y=x.y+y.y;
    return z;
}

Complex operatie(Complex a, Complex b, Complex (*f)(Complex, Complex)){
    Complex c=f(a,b);
    return c;
}