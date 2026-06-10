#include <stdio.h>
#include <stdlib.h>

int di[4]={1,-1,0,0};
int dj[4]={0,0,1,-1};

int inmat(int n, int m, int i, int j, int **a){
    if(i<0 || i>=n || j<0 || j>=m || a[i][j]!=0)
        return 0;
    return 1;
}

void back(int icurr, int jcurr, int ie, int je, int n, int m, int **a, int *cnt){
    if(icurr==ie && jcurr==je){
        (*cnt)++;
        return;
    }

    for(int i=0 ; i<4 ; i++){
        int newi=icurr+di[i];
        int newj=jcurr+dj[i];
        if(inmat(n,m,newi,newj,a)){
            a[newi][newj]=1;
            back(newi,newj,ie,je,n,m,a,cnt);
            a[newi][newj]=0;
        }
    }
}

int main(){
    int n=0,m=0;
    scanf("%d %d",&n,&m);
    int **a=malloc(n*sizeof(int*));
    for(int i=0 ; i<n ; i++){
        a[i]=malloc(m*sizeof(int));
        for(int j=0 ; j<m; j++){
            scanf("%d",&a[i][j]);
        }
    }

    int is=0,js=0,ie=0,je=0;
    scanf("%d %d %d %d",&is,&js,&ie,&je);

    int cnt=0;
    a[is][js]=1;
    back(is,js,ie,je,n,m,a,&cnt);
    printf("%d",cnt);

    for(int i=0 ; i<n ; i++){
        free(a[i]);
    }
    free(a);
}