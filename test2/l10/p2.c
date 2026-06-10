#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merges(int *v, int a, int b){
    if(a >= b)
        return;

    int mij = (a + b) / 2;
    merges(v, a, mij);
    merges(v, mij + 1, b);
    
    int n1 = mij - a + 1;
    int n2 = b - mij;

    int *l1 = malloc(sizeof(int) * n1);
    int *l2 = malloc(sizeof(int) * n2);

    for(int i = a; i <= mij ; i++){
        l1[i - a] = v[i];
    }
    for(int i = mij + 1; i <= b ; i++){
        l2[i - mij - 1] = v[i];
    }

    int i1 = 0, i2 = 0, idx = a;
    
    while(i1 < n1 && i2 < n2){
        if(l1[i1] <= l2[i2]){
            v[idx] = l1[i1];
            i1++;
        } else {
            v[idx] = l2[i2];
            i2++;
        }
        idx++;
    }

    while(i1 < n1){
        v[idx] = l1[i1];
        i1++;
        idx++;
    }

    while(i2 < n2){
        v[idx] = l2[i2];
        i2++;
        idx++;
    }

    free(l1);
    free(l2);
}

int main(){
    int *v=malloc(sizeof(int)*100);
    int n=0;
    scanf("%d",&n);
    srand(time(0));
    for(int i=0 ; i<n ; i++){
        v[i]=rand()%100;
    }

    merges(v,0,n-1);
    for (int i = 0; i < n; i++){
        printf("%d ",v[i]);
    }
    
}