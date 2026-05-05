#include <stdio.h>
#include <stdlib.h>

float bis(float a, float b, float tol, float (*f)(float)){
    if((a+b)*0.5<tol){
        return (a+b)*0.5;
    }

    if(f(a) * f(b) > 0){
        exit(1);
    }

    float c=(a+b)*0.5;
    if(f(a)*f(c)<0){
        bis(a,c,tol,f);
    }else{
        bis(c,b,tol,f);
    }
}

int main(){
    
}