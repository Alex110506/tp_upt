#include <stdio.h>
#include <stdlib.h>

int is_prim(int x){
    if(x==1)
        return 0;
    if(x==2 || x==3)
        return 1;

    for(int i=2 ; i*i<=x ; i++){
        if(x%i==0)
            return 0;
    }
    return 1;
}

void afis(int n ,int *vec){
    for(int i=0 ; i<n ; i++){
        printf("%d ",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int *vec, int *f, int *vals){
    if(is_prim(vals[pas])){
        f[pas]=1;
        vec[pas]=vals[pas];
        if(pas==n-1){
            afis(n,vec);
        }else{
            back(pas+1,n,vec,f,vals);
        }
    }else{
        for(int i=0 ; i<n ; i++){
            if(f[i]==0){
                f[i]=1;
                vec[pas]=vals[i];
                if(pas==n-1){
                    afis(n,vec);
                }else{
                    back(pas+1,n,vec,f,vals);
                }
                f[i]=0;
            }
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *nrs=malloc(n*sizeof(int));
    int *vec=malloc(n*sizeof(int));
    int *f=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        scanf("%d",&nrs[i]);
        f[i]=0;
    }

    back(0,n,vec,f,nrs);
}