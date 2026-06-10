#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int partition(int st, int dr, int *v){
    int pivot=v[dr];

    int left=st-1;
    
    for(int j=st ; j<=dr-1 ; j++){
        if(v[j]<=pivot){
            left++;
            int aux=v[j];
            v[j]=v[left];
            v[left]=aux;
        }
    }

    int aux=v[dr];
    v[dr]=v[left+1];
    v[left+1]=aux;

    return left+1;
}

void qs(int *v, int st, int dr){
    if(st<dr){
        int piv=partition(st,dr,v);
        qs(v,st,piv-1);
        qs(v,piv+1,dr);
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *v=malloc(sizeof(int)*n);
    srand(time(0));

    for(int i=0 ; i<n ; i++){
        v[i]=rand()%100;
    }

    qs(v,0,n-1);

    for(int i=0 ; i<n ; i++){
        printf("%d ",v[i]);
    }
}