#include <stdio.h>
#include <math.h>

float detphi(int a, int b, float tol){
    float prevrap=(float)b/a;
    int c=a+b;
    float rap=(float)c/b;
    if(fabsf(rap-prevrap)<=tol)
        return rap;

    return detphi(b,c,tol);
}

int main(){
    int a=1;
    int b=1;
    printf("%f",detphi(a,b,0.00001));
}