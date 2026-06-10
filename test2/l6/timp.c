#include <stdio.h>
#include <time.h>

int main(){
    int start=clock();
    for (int i=0 ; i<__INT_MAX__ ; i++);
    int end=clock();

    printf("%lf",((double)(end-start))/CLOCKS_PER_SEC);
}