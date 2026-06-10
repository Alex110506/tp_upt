#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void create_mat(int jos, int dreapta,int sus, int stanga, int **a, int elem){
    if(elem==1){
        for(int i=sus ; i<jos ; i++){
            for(int j=stanga ; j<dreapta ; j++){
                a[i][j]=1;
            }
        }
    }else{
        if(dreapta-stanga<=1 || jos-sus<=1){
            return;
        }

        int mij_jos = (sus + jos) / 2;
        int mij_dr = (stanga + dreapta) / 2;

        create_mat(mij_jos, mij_dr, sus, stanga, a, 1);
        create_mat(mij_jos, dreapta, sus, mij_dr, a, 0);
        create_mat(jos, mij_dr, mij_jos, stanga, a, 0);
        create_mat(jos, dreapta, mij_jos, mij_dr, a, 0);
    }
}

int main(int argc, char **argv){
    int n=atoi(argv[1]);
    int la2=pow(2,n);
    int **a=malloc(la2*sizeof(int*));
    for(int i=0 ; i<la2 ; i++){
        a[i]=malloc(la2*sizeof(int));
        for(int j=0 ; j<la2 ; j++){
            a[i][j]=0;
        }
    }

    create_mat(la2,la2,0,0,a,0);

    for(int i=0 ; i<la2 ; i++){
        for(int j=0 ; j<la2 ; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}