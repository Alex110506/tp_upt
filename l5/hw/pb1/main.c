#include <stdio.h>
#include <stdlib.h>
#include <time.h>

unsigned* makeRandArray(unsigned seed, unsigned n, int a, int b){
    srand(seed);
    unsigned *p=malloc(n * sizeof(unsigned));
    for(int i=0 ; i<n ; i++){
        p[i]=(a+rand()%(b+1-a));
    }

    return p;
}

int main(){
    int n=0;
    scanf("%d",&n);

    unsigned *p=makeRandArray(time(0),n,10,50);

    for(int i=0 ; i<n ; i++){
        printf("%d ",p[i]);
    }

    free(p);
    return 1;
}