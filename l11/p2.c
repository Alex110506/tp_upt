#include <stdio.h>

int main(){
    int n,a,b;
    int cnta=0,cntb=0;
    scanf("%d %d %d",&n,&a,&b);

    while (n%a!=0)
    {
        n-=b;
        cntb++;
    }

    cnta=n/a;
    printf("%d %d",cnta,cntb);
    return 0;    
}