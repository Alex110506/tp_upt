#include <stdio.h>
#include <math.h>

void tabelare(double a, double b, int n, double(*f)(double)){
    double segm=(b-a)/n;

    double x=a,y=0;;

    for(int i=0 ; i<n ; i++, x+=segm){
        y=f(x);
        printf("f(%lf) = %lf;\n",x,y);
    }

    y=f(b);
    printf("f(%lf) = %lf;\n",b,y);
}

int main(){
    double a=0,b=0;
    int n=0;

    scanf("%lf %lf %d",&a,&b,&n);

    tabelare(a,b,n,cos);
    tabelare(a,b,n,sin);
    tabelare(a,b,n,fabs);

    return 0;
}