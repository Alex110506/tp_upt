#include <stdio.h>
#include <stdlib.h>

void afis(int n, int *vec){
    for(int i=0 ; i<n ; i++){
        printf("%d ",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int *vec){
    int val=0;
    if(pas==1)
        val=1;
    if(pas<=1){
        vec[pas]=val;
        back(pas+1,n,vec);
    }else{
        for(int i=-1 ; i<=1 ; i=i+2){
            val=vec[pas-1]+i;

            if(val < 0){
                continue; 
            }

            vec[pas] = val;
            if(pas == n-1){
                if(vec[pas] == 0)
                    afis(n, vec);
            }else{
                back(pas+1, n, vec);
            }
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *vec=malloc((n)*sizeof(int));

    back(0,n,vec);
}