#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int st,sf;
}Spec_t;

int compar(const void *a, const void *b){
    const Spec_t x=*(Spec_t *)a;
    const Spec_t y=*(Spec_t *)b;
    return x.sf-y.sf;
}

int main(){
    int n=0;
    scanf("%d",&n);
    Spec_t *v=malloc(n*sizeof(Spec_t));

    for(int i=0 ; i<n ; i++){
        scanf("%d %d",&v[i].st,&v[i].sf);
    }

    qsort(v,n,sizeof(Spec_t),compar);

    int cnt=1,lidx=0;
    for(int i=1 ; i<n ; i++){
        if(v[i].st>=v[lidx].sf){
            lidx=i;
            cnt++;
        }
    }

    printf("%d",cnt);
    free(v);
}