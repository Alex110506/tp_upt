#include <stdio.h>
#include <math.h>

float fiboRed(int a, int b, float phi, float prec){
    float newph=(float)b/a;
    
    if(fabs(newph-phi)<=prec){
        return newph;
    }

    return fiboRed(b,a+b,newph,prec);
}

int main(){
    float ph=fiboRed(1,1,0,0.1);
    printf("%f",ph);

    return 0;
}