#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int verif_pat(int x, int y){
    int suma = x + y;
    int rad = (int)(sqrt(suma) + 0.5);
    return (rad * rad == suma);
}

void afis(int n, int *vec){
    for(int i=0 ; i<n ; i++){
        printf("%d ",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int *vec, int *f){
    for(int i=0 ; i<n ; i++){
        if(f[i]==0 && (pas==0 || verif_pat(vec[pas-1],i+1))){
            f[i]=1;
            vec[pas]=i+1;
            if(pas==n-1){
                if(verif_pat(vec[pas],vec[0])){
                    afis(n,vec);
                }
            }else{
                back(pas+1,n,vec,f);
            }
            f[i]=0;
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *vec=malloc(n*sizeof(int));
    int *f=malloc(n*sizeof(int));
    for(int i=0 ; i<n ; i++)
        f[i]=0;

    back(0,n,vec,f);
}