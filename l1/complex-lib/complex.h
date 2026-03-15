#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct{
    float re;
    float im;
}Complex;

Complex creareComplex(float ,float);
void afisareComplex(Complex);
Complex adunareComplex(Complex, Complex);
Complex inmultireComplex(Complex,Complex);
float modulComplex(Complex);

#endif