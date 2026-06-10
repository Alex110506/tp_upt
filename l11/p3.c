#include <stdio.h>
#include <stdlib.h>

int compar(const void *a, const void *b){
    return a<b;
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *v=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        scanf("%d",&v[i]);
    }

    qsort(v,n,sizeof(int),compar);

    int sum=0;
    for(int i=0 ; i<n ; i++){
        sum+=(n-i)*v[i];
    }

    float med=(float)sum/n;
    printf("%f",med);

    free(v);
}