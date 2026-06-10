#include <stdio.h>
#include <math.h>

int hex2dec(int x, int val){
    if(x==0)
        return 0;

    return val*(x%10) + hex2dec(x/10,val*16);
}

int main(){
    int n=0;
    scanf("%d",&n);
    printf("%d",hex2dec(312,1));
}