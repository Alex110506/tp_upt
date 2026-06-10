#include <stdio.h>
#include <stdlib.h>

int creare_nr(int *vec, int n){
    int val=0;
    for(int i=0 ; i<n ; i++)
        val=val*10+vec[i];

    return val;
}

void back_real(int pas, int n, int *vec, int *f, int *suma, int *cifre){
    for(int i=0 ; i<n ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=cifre[i];

            if(pas==n-1){
                (*suma)+=creare_nr(vec,n);
            }else{
                back_real(pas+1,n,vec,f,suma,cifre);
            }
            f[i]=0;
        }
    }
}

void back(int n){
    int aux=n;
    int nrc=0;
    int suma=0;
    while(aux){
        nrc++;
        aux/=10;
    }

    int *vec=malloc(nrc*sizeof(int));
    for(int i=0 ; i<nrc ; i++){
        vec[i]=n%10;
        n/=10;
    }
    int *v=malloc(nrc*sizeof(int));
    int *f=malloc(10*sizeof(int));
    for(int i=0 ; i<10 ; i++){
        f[i]=0;
    }

    back_real(0,nrc,v,f,&suma,vec);
    printf("%d",suma);
}

int main(){
    int n=0;
    scanf("%d",&n);

    back(n);
}