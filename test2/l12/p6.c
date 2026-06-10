#include <stdio.h>
#include <stdlib.h>

void afis(int n, int *vec){
    for(int i=0 ; i<n ; i++)
        printf("%d",vec[i]);
    printf("\n");
}

void back(int pas, int n, int *vec){
    for(int i=0 ; i<2 ; i++){
        if(pas>0 && vec[pas-1]==1 && i==1){
            break;
        }else{
            vec[pas]=i;
            if(pas==n-1){
                afis(n,vec);
            }else{
                back(pas+1,n,vec);
            }
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *vec=malloc(n*sizeof(int));

    back(0,n,vec);
}