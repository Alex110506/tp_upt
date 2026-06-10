#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int cautBinRec(int x, int v[], unsigned stg, unsigned dr){
    if(stg>dr)
        return -1;

    unsigned mij=stg+(dr-stg)/2;

    if(x==v[mij])
        return (int)mij;

    if(x<v[mij]){
        if(mij==0) return -1;
        return cautBinRec(x,v,stg,mij-1);
    }else{
        return cautBinRec(x,v,mij+1,dr);
    }
}

int cautBin(int x, int v[], unsigned stg, unsigned dr){
    while(stg<=dr){
        unsigned mij=stg+(dr-stg)/2;

        if(x==v[mij]){
            return (int)mij;
        }else{
            if(x<v[mij]){
                if(mij==0) return -1;
                dr=mij-1;
            }else{
                stg=mij+1;
            }
        }
    }

    return -1;
}

int cmp(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int *randArr(int n){
    int *arr=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        arr[i]=rand()%1000;
    }

    qsort(arr,n,sizeof(int),cmp);
    return arr;
}

int main(){
    srand(time(0));
    clock_t start, end;

    // Test 1: 10.000 elem
    int *v1 = randArr(10000);
    start = clock();
    printf("Rezultat: %d | ", cautBin(-20, v1, 0, 9999));
    end = clock();
    printf("size: 10000, timp (ticks): %lu\n", (unsigned long)(end - start));

    // Test 2: 1.000.000 elem
    int *v2 = randArr(1000000);
    start = clock();
    printf("Rezultat: %d | ", cautBin(-20, v2, 0, 999999));
    end = clock();
    printf("size: 1000000, timp (ticks): %lu\n", (unsigned long)(end - start));
    
    // Test 3: 10.000.000 elem 
    int n3 = 10000000; 
    int *v3 = randArr(n3);
    start = clock();
    printf("Rezultat: %d | ", cautBin(-20, v3, 0, n3 - 1));
    end = clock();
    printf("size: %d, timp (ticks): %lu\n", n3, (unsigned long)(end - start));

    free(v1);
    free(v2);
    free(v3);

    return 0;
}