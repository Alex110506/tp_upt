#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){
    int vala=*(const int*)a;
    int valb=*(const int*)b;

    return vala-valb;
}

int main(){
    int k=0;
    int v[10]={1,2,3,4,5,6,7,8,9,10};
    int key=2;

    int *elem=(int*)bsearch(&key,v,10,sizeof(int),cmp);
    printf("%d",*elem);
}