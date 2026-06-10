#include <stdio.h>

int verif(int n, int m, int x, int y){
    if(x<0 || x>=n || y<0 || y>=m)
        return 0;
    return 1;
}

int main(){
    int xi[8]={-2,-2,-1,-1,1,1,2,2};
    int yi[8]={-1,1,-2,2,-2,2,-1,1};

    int xs=0,ys=0;
    int n,m;
    scanf("%d %d %d %d",&n,&m,&xs,&ys);
    int posibil=1;

    int a[1000][1000];
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            a[i][j]=0;
        }
    }

    a[xs][ys]=1;
    int pas=1;

    while(posibil==1){
        //printf("%d %d\n",xs,ys);
        posibil=0;
        for(int i=0 ; i<8 ; i++){
            int xn=xs+xi[i];
            int yn=ys+yi[i];

            if(verif(n,m,xn,yn) && a[xn][yn]==0){
                pas++;
                a[xn][yn]=pas;
                xs=xn;
                ys=yn;
                posibil=1;
                break;
            }
        }
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}