#include <stdio.h>
#include "complex.h"

int main(){
    int x1=0,y1=0,x2=0,y2=0;

    scanf("%d %d %d %d",&x1,&y1,&x2,&y2);
    Complex a=creare_nr(x1,y1);
    Complex b=creare_nr(x2,y2);

    Complex c=operatie(a,b,adun);

    afis(c);
}