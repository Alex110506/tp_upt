#include <stdio.h>
#include <math.h>

double f(double x){
    return sin(x)+sin(2*x)+x;
}

double newf(double x,double y, double (*f)(double)){
    return f(x)-y;
}

double bisectie(double st, double dr, double tol, double y){
    while((dr-st)>=tol){
        double mij=(st+dr)/2;
        double vals=newf(st,y,f);
        double vald=newf(dr,y,f);
        double valm=newf(mij,y,f);

        if(vals*valm<0){
            dr=mij;
        }else{
            st=mij;
        }
    }


    return (dr+st)/2;
}

int main(){
    double y=0;
    scanf("%lf",&y);

    printf("%lf",bisectie(0,1,0.0000001,1.34));
}