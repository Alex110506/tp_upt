#include <stdio.h>
#include <math.h>
#include "complex.h"

Complex creareComplex(float a, float b){
    Complex nr;
    nr.re=a;
    nr.im=b;
    return nr;
}

void afisareComplex(Complex nr){
    printf("%f + i*%f\n",nr.re,nr.im);
    return;
}

Complex adunareComplex(Complex n1, Complex n2){
    Complex s;
    s.re=n1.re + n2.re;
    s.im=n1.im + n2.im;
    return s;
}

Complex inmultireComplex(Complex n1, Complex n2){
    Complex p;
    p.re=n1.re*n2.re - n1.im*n2.im;
    p.im=n1.re*n2.im + n1.im*n2.re;
    return p;
}

float modulComplex(Complex n){
    float modul=(float) sqrt(n.re*n.re + n.im*n.im);
    return modul;
}