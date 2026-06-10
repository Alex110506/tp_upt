#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void creare_mat(int sus, int jos ,int stanga, int dreapta, int **a, int n){
    if(jos-sus==1 || dreapta-stanga==1){
        a[sus][stanga]=n;
    }else{
        int mijsj=(sus+jos)/2;
        int mijsd=(stanga+dreapta)/2;

        for(int i=stanga, j=sus ; i<dreapta ; i++,j++){
            a[mijsj][i]=0;
            a[j][mijsd]=0;
        }
        a[mijsj][mijsd]=n;

        creare_mat(sus,mijsj,stanga,mijsd,a,n-1);
        creare_mat(sus,mijsj,mijsd+1,dreapta,a,n-1);
        creare_mat(mijsj+1,jos,stanga,mijsd,a,n-1);
        creare_mat(mijsj+1,jos,mijsd+1,dreapta,a,n-1);
    }
}

int main(){
    int n=0;
    scanf("%d",&n);

    int l2=pow(2,n)-1;
    int **a=malloc(l2*sizeof(int *));
    for(int i=0 ; i<l2 ; i++){
        a[i]=malloc(l2*sizeof(int));
    }

    creare_mat(0,l2,0,l2,a,n);
    for(int i=0 ; i<l2 ; i++){
        for(int j=0 ; j<l2 ; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    for(int i=0 ; i<l2 ; i++){
        free(a[i]);
    }
    free(a);
}