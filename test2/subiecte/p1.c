#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int n=0;
    scanf("%d",&n);
    int start=clock();

    int *v=malloc(n*sizeof(int));
    long long int *sp=malloc(n*sizeof(int));
    for(int i=0 ; i<n ; i++){
        scanf("%d",&v[i]);
        sp[i]=i==0 ? v[i] : sp[i-1]+v[i];
    }

    for(int i=0 ; i<n ; i++){
        int st=0;
        int dr=i;
        int gs=-1;

        while(st<=dr && gs==-1){
            int mij=(st+dr)/2;

            if(sp[mij]==v[i]){
                gs=mij;
            }else{
                if(sp[mij]>v[i]){
                    dr=mij-1;
                }else{
                    st=mij+1;
                }
            }
        }

        printf("%d\n",gs+1);
    }
    free(v);
    free(sp);

    int end=clock();

    printf("time: %f",(float)(end-start)/CLOCKS_PER_SEC);

    return 0;
}