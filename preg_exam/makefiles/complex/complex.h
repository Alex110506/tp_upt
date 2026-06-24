#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct{
    int x,y;
}Complex;

Complex creare_nr(int , int);
void afis(Complex);
Complex adun(Complex , Complex );
Complex operatie(Complex, Complex, Complex(*)(Complex,Complex));

#endif