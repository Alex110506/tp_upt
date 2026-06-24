#include <stdio.h>
#include <stdlib.h>

void afis(int *vec, int pas, int n){
    for(int i=0 ; i<=pas ; i++){
        printf("%d ",vec[i]);
    }
    for(int i=pas+1 ; i<n ; i++){
        printf("0 ");
    }
    printf("\n");
}

void back(int pas, int n, int *banc, int *nrba, int *vec, int *sum, int actsum){
    if(pas==0){
        *sum=0;
    }
    
    if(pas<n){   
        for(int i=0 ; i<=nrba[pas] ; i++){
            vec[pas]=i;
            *sum+=(banc[pas]*i); 

            if(*sum==actsum){
                afis(vec,pas,n);
                exit(1);
            }else{
                if(*sum<actsum)
                    back(pas+1,n,banc,nrba,vec,sum,actsum);
            }
            *sum-=(banc[pas]*i);
        }
    }
}

int main(){
    int n=0,s=0;
    scanf("%d %d",&n,&s);
    int *banc=malloc(n*sizeof(int));
    int *nrba=malloc(n*sizeof(int));
    for(int i=0 ; i<n ; i++){
        scanf("%d",&banc[i]);
    }
    for(int i=0 ; i<n ; i++){
        scanf("%d",&nrba[i]);
    }

    int *vec=malloc(n*sizeof(int));
    int sum=0;
    back(0,n,banc,nrba,vec,&sum,s);
    free(banc);
    free(nrba);
    free(vec);
}