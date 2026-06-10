#include <stdio.h>
#include <stdlib.h>

void afisare(int n, int *v){
    for(int i=0 ; i<n ; i++){
        printf("%d ",v[i]);
    }
    printf("\n");
}

int f[1001];
void back(int pas, int n, int *v){
    for(int i=1 ; i<=n ; i++){
        if((i%2==0 && i-1!=pas) || (i%2==0 && pas%2==0))
            continue;

        v[pas]=i;
        if(f[i]==0){
            f[i]=1;
            if(pas==n-1){
                afisare(n,v);
            }else{
                back(pas+1,n,v);
            }
            f[i]=0;
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *v=malloc(sizeof(int)*n);
    for(int i=0 ; i<=n ; i++)
        f[i]=0;
    back(0,n,v);
}