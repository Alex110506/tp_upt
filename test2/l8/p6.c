#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float rad(float a, float b, float (*f)(float), float tol){
    float mij=0.5f*(a+b);
    float dif=fabsf(b-a);

    if(dif<=tol || f(mij)==0){
        return mij;
    }else{
        if(f(mij)*f(b)<0){
            return rad(mij,b,f,tol);
        }else{
            return rad(a,mij,f,tol);
        }
    }
}

float func(float x){
    return x*x - 4;
}

int main(){
    printf("%f",rad(-10,10,func,0.00001));
}