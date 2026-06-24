#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void constrmat(int sus, int jos, int stanga, int dreapta, int semn,int **a){
    if(abs(jos-sus)<=0 || abs(dreapta-stanga)<=0){
        a[jos][dreapta]=semn;
        return;
    }

    if(semn==1){
        for(int i=sus ; i<=jos ; i++){
            for(int j=stanga ; j<=dreapta ; j++){
                a[i][j]=1;
            }
        }
    }else{
        int mijsj=(sus+jos)/2;
        int mijsd=(stanga + dreapta)/2;
        constrmat(sus,mijsj,stanga,mijsd,1,a);
        constrmat(sus,mijsj,mijsd+1,dreapta,0,a);
        constrmat(mijsj+1,jos,stanga,mijsd,0,a);
        constrmat(mijsj+1,jos,mijsd+1,dreapta,0,a);
    }
}

int main(int argc, char **argv){
    if(argc!=2){
        return 1;
    }

    int n=atoi(argv[1]);
    int la2=pow(2,n);
    int **a=malloc(la2*sizeof(int*));
    for(int i=0 ; i<la2 ; i++){
        a[i]=malloc(la2*sizeof(int));
        for(int j=0 ; j<la2 ; j++){
            a[i][j]=0;
        }
    }

    constrmat(0,la2-1,0,la2-1,0,a);
    for(int i=0 ; i<la2 ; i++){
        for(int j=0 ; j<la2 ; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}