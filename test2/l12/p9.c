#include <stdio.h>
#include <stdlib.h>

void afis(int n, int *vec){
    for(int i=0 ; i<n ; i++){
        printf("%d ",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int *vec, int a, int b, int p, int q, int *pcts, int sum, int prev){
    for(int i=prev+1 ; i<n ; i++){
        vec[pas]=pcts[i];
        sum+=pcts[i];

        if(pas>=a-1 && pas<=b-1){
            if(sum>=p && sum<=q){
                afis(pas+1,vec);
                back(pas+1,n,vec,a,b,p,q,pcts,sum,i);
            }else{
                if(sum>q)
                    break;
                else
                    back(pas+1,n,vec,a,b,p,q,pcts,sum,i);
            }
        }else{
            if(pas>b-1 || sum>q)
                break;
            
            back(pas+1,n,vec,a,b,p,q,pcts,sum,i);
        }

        sum-=pcts[i];
    }
}

int main(){
    int n=0,a=0,b=0,p=0,q=0;
    scanf("%d %d %d %d %d",&n,&a,&b,&p,&q);
    int *pcts=malloc(n*sizeof(int));
    int *vec=malloc((b+1)*sizeof(int));
    for(int i=0 ; i<n ; i++)
        scanf("%d",&pcts[i]);

    back(0,n,vec,a,b,p,q,pcts,0,-1);
}