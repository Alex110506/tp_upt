#include <stdio.h>
#include <stdlib.h>

int max(int x, int y){
    return (x>y) ? x : y;
}
int min(int x, int y){
    return (x<y) ? x : y;
}

int reducere(int n,int m, int **a, int sus, int stanga){
    if(n==0){
        return 0;
    }
    if(n==1 && m==1){
        return a[sus][stanga];
    }

    int n_sus = (n + 1) / 2;
    int n_jos = n / 2;
    int m_stanga = (m + 1) / 2;
    int m_dreapta = m / 2;

    int top_left = reducere(n_sus, m_stanga, a, sus, stanga);
    int top_right = reducere(n_sus, m_dreapta, a, sus, stanga + m_stanga);
    int bottom_left = reducere(n_jos, m_stanga, a, sus + n_sus, stanga);
    int bottom_right = reducere(n_jos, m_dreapta, a, sus + n_sus, stanga + m_stanga);

    return max(top_left, top_right) - min(bottom_left, bottom_right);
}

int main(){
    int n=0;
    scanf("%d",&n);

    int **a=malloc(n*sizeof(int*));

    for(int i=0 ; i<n ; i++){
        a[i]=malloc(n*sizeof(int));
        for(int j=0 ; j<n ; j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("%d",reducere(n,n,a,0,0));
}