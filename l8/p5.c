#include <stdio.h>

float radical(int x, int n, float a){
    if(n==0){
        return a;
    }

    a=0.5*(a+(float)(x)/a);

    return radical(x,n-1,a);
}

int main(){
    float rad=radical(3,100,1);
    printf("%f",rad);
    return 0;
}