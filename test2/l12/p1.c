#include <stdio.h>
#include <stdlib.h>

int verif(int *vec, int n){
    for(int i=0 ; i<n ; i++){
        int dif1=vec[i]-i;
        int dif2=vec[i]+i;

        for(int j=i-1 ; j>=0 ; j--){
            int df1=vec[j]-j;
            int df2=vec[j]+j;

            if(dif1==df1 || dif2==df2)
                return 0;
        }
    }
    return 1;
}

void afis(int *vec, int n){
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if(j==vec[i]){
                printf("D");
            }else{
                printf("-");
            }
        }
        printf("\n");
    }
    return;
}

void real_back(int pas, int n, int *vec, int *f){
    for(int i=0 ; i<n ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=i;
            if(pas==n-1){
                if(verif(vec,n)){
                    afis(vec,n);
                    exit(0);
                }
            }else{
                real_back(pas+1,n,vec,f);
            }
            f[i]=0;
        }
    }
}

void back(int n){
    int *vec=malloc(n*sizeof(int));
    int *f=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        f[i]=0;
        vec[i]=0;
    }

    real_back(0,n,vec,f);

    free(vec);
    free(f);
}

int main(){
    int n=0;
    scanf("%d",&n);
    back(n);
}