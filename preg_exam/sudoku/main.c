#include <stdio.h>
#include <stdlib.h>

int verif_sol(int *vec, int n, int **a){
    int idx=0;
    
    for(int i=0 ; i<4 ; i++){
        for(int j=0 ; j<4 ; j++){
            a[i][j]=a[i][j] ? a[i][j] : vec[idx]++;
        }
    }

    int ok=1;
    for(int i=0 ; i<4 ; i++){
        int suml=0;
        int sumc=0;
        for(int j=0 ; j<4 ; j++){
            suml+=a[i][j];
            sumc=a[i][j];
        }
        if(suml!=10 || sumc!=10){
            return 0;
        }
    }

    int sump1=0,sump2=0,sump3=0,sump4=0;
    for(int i=0 ; i<2 ; i++){
        for(int j=0 ; j<2 ; j++){
            sump1+=a[i][j];
            sump2+=a[i+2][j];
            sump3+=a[i][j+2];
            sump4+=a[i+2][j+2];
        }
    }

    if(sump1!=10 || sump2!=10 || sump3!=10 || sump4!=10)
        return 0;

    return 1;
}

void afis(int n, int *vec, int **mat){
    
}

void back(int pas, int n, int *vec, int **mat){
    if(pas<n){
        for(int i=1 ; i<=4 ; i++){
            vec[pas]=i;
            if(pas==n-1){
                if(verif_sol(vec,n,mat)==1){
                    afis(vec,n,mat);
                }
            }else{
                back(pas+1,n,vec,mat);
            }
        }
    }
}

int main(){
    int **mat=malloc(4*sizeof(int *));
    int zeros=0;
    for(int i=0 ; i<4 ; i++){
        mat[i]=malloc(4*sizeof(int));
        for(int j=0 ; j<4 ; j++){
            scanf("%d",&mat[i][j]);
            if(mat[i][j]==0){
                zeros++;
            }
        }
    }


}