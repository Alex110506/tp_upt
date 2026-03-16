#include <stdio.h>

void func(int *arr, int *n, int (*cond)(int)){
    for(int i=0 ; i<(*n) ; i++){
        if(cond(arr[i])==0){
            for(int j=i ; j<(*n)-1 ; j++){
                arr[j]=arr[j+1];
            }
            (*n)--;
            i--;
        }
    }

    return;
}

int verif(int x){
    return x<0;
}

int main(){

    int n=0;
    int arr[100];

    scanf("%d",&n);
    for(int i=0 ; i<n ; i++){
        scanf("%d",&arr[i]);
    }

    func(arr,&n,verif);

    for(int i=0 ; i<n ; i++){
        printf("%d ",arr[i]);
    }

    return 0;
}