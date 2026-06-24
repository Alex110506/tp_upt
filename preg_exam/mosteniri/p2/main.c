#include <stdio.h>
#include <stdlib.h>

FILE *fin=NULL;

int mini(int a, int b){
    return a<b ? a : b;
}

int verif_sol(int *vec, int n, int **mat, int nrl, int *ops, int nro){
    int *f = calloc(105, sizeof(int));

    for(int i=0 ; i<n ; i++){
        for(int j=1 ; j<=mat[vec[i]][0] ; j++){
            f[mat[vec[i]][j]]=1;
        }
    }

    for(int i=0 ; i<nro ; i++){
        if(f[ops[i]]==0){
            free(f);
            return 0;
        }
    }
    
    free(f);
    return 1;
}

void back(int pas, int nrl, int *vec, int *f, int *min, int **mat, int *ops, int nro){
    if (*min != 0 && (pas + 1) >= *min) {
        return;
    }

    int start = (pas == 0) ? 0 : vec[pas-1] + 1;

    for(int i=start ; i<nrl ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=i;
            if(verif_sol(vec,pas+1,mat,nrl,ops,nro)==1){
                if(*min==0){
                    *min=pas+1;
                }
                *min=mini(*min,pas+1);
            }else{
                if(pas+1<nrl){
                    back(pas+1,nrl,vec,f,min,mat,ops,nro);
                }
            }
            f[i]=0;
        }
    }
}

int main(int argc, char **argv){
    // char *pathname=argv[1];
    // if((fin=fopen(pathname,"rt"))==NULL){
    //     return 1;
    // }

    int nro=0;
    int nrl=0;
    scanf("%d",&nro);
    int *ops=malloc(nro*sizeof(int));
    for(int i=0 ; i<nro ; i++){
        scanf("%d", &ops[i]);
    }
    scanf("%d",&nrl);
    int **lists=malloc(nrl*sizeof(int*));
    for(int i=0 ; i<nrl ; i++){
        int sz=0;
        scanf("%d",&sz);
        lists[i]=malloc((sz+1)*sizeof(int));
        lists[i][0]=sz;
        for(int j=1 ; j<=sz ; j++){
            int x=0;
            scanf("%d",&x);
            lists[i][j]=x;
        }
    }

    int min=0;
    int *vec=malloc(100*sizeof(int));
    int *f=malloc(100*sizeof(int));
    back(0,nrl,vec,f,&min,lists,ops,nro);
    printf("%d",min);
}
/*
4 
2 1 5 6
4
4 1 2 7 8      
6 2 7 6 9 3 4
2 2 5
4 2 4 5 19
*/