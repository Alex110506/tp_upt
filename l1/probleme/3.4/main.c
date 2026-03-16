#include <stdio.h>
#include <stdlib.h>

int comp(const void *a, const void *b){

    float x=*(const float*)a;
    float y=*(const float*)b;
    
    if(x<y)
        return -1;
    if(x==y)
        return 0;
    return 1;
}

int main(){
    int n=0;
    float arr[100];

    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        scanf("%f",&arr[i]);
    }

    qsort(arr,n,sizeof(float),comp);

    for(int i=0 ; i<n ; i++){
        printf("%f ",arr[i]);
    }
    printf("\n");

    float x=0;
    scanf("%f", &x);

    float *rez=bsearch(&x,arr,n,sizeof(float),comp);

    if(rez==NULL)
        printf("nu exista x");
    else
        printf("a fost gasit x");

    return 0;
}