#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float babi(int x, float aprox, float tol){
    float dif=fabsf(x-aprox*aprox);
    if (x == 0) return 0;
    if(dif<=tol)
        return aprox;

    aprox=0.5f*(aprox+x/aprox);
    return babi(x,aprox,tol);
}

int main(){
    float nr=0;
    scanf("%f",&nr);
    printf("%f",babi(nr,1,0.001));
}