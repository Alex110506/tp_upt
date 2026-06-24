#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void constr(int pas, int n, int *vec){
    if(pas==n){
        return;
    }

    if(pas==0){
        vec[0]=1;
        vec[1]=2;
        constr(pas+1,n,vec);
    }else{

        int putere=pow(2,pas);
        int *de_adaugat=malloc((putere)*sizeof(int));
        for(int i=0 ; i<putere; i++){
            de_adaugat[i]=putere+i+1;
        }
        
        for(int j=putere/2 ; j<putere ; j++){
            vec[putere+j]=vec[j];
        }
        for(int i=0 , j=putere/2 ; i<putere ; i++,j++){
            vec[j]=de_adaugat[i];
        }
        
        free(de_adaugat);

        constr(pas+1,n,vec);
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int put=pow(2,n);
    int *vec=malloc(put*sizeof(int));
    constr(0,n,vec);
    for(int i=0 ; i<put ; i++){
        printf("%d ",vec[i]);
    }
    free(vec);
}