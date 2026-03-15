#include <stdio.h>
#include <stdlib.h>

#define MAX_LINE 100
#define MAX_COL 100

int *minLine(int **m, int lines, int cols){
    int *arr=malloc(lines * sizeof(int));

    for(int i=0 ; i<lines ; i++){
        int maxi=-1;
        int sum=0;

        for(int j=0 ; j<cols ; j++){
            if(m[i][j]>maxi)
                maxi=m[i][j];

            sum+=m[i][j];
        }

        sum-=maxi;
        arr[i]=sum;
    }

    return arr;
}


int **permut(int **mat, int n, int m){
    for(int i=0 ; i<n ; i++){
        int aux=mat[i][0];
        for(int j=0 ; j<m-1 ; j++){
            mat[i][j]=mat[i][j+1];
        }
        mat[i][m-1]=aux;
    }

    return mat;
}


int main(){
    int n=0,m=0;
    scanf("%d %d",&n,&m);

    int **mat=malloc(n*sizeof(int*));
    for(int i=0 ; i<n ; i++){
        mat[i]=malloc(m*sizeof(int));
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            scanf("%d",&mat[i][j]);
        }
    }

    int *arr=minLine(mat,n,m);
    for(int i=0 ; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n\n");

    int **newmat=permut(mat,n,m);
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }

    free(arr);
    for(int i=0 ; i<n ; i++){
        free(mat[i]);
        //free(newmat[i]);
    }
    free(mat);
    //free(newmat);

    return 0;
}