#include <stdio.h>
#include <stdlib.h>

void ms(int st, int dr, int *vec){
    if(st>=dr){
        return;
    }

    int mij=(st+dr)/2;
    ms(st,mij,vec);
    ms(mij+1,dr,vec);

    int n1=mij-st+1;
    int n2=dr-mij;

    int *l1=malloc(n1*sizeof(int));
    int *l2=malloc(n2*sizeof(int));

    int i1=0,i2=0;
    for(int i=0 ; i<n1 ; i++){
        l1[i]=vec[st+i];
    }
    for(int i=0 ; i<n2 ; i++){
        l2[i]=vec[mij+1+i];
    }

    int idx=st;

    while(i1 < n1 && i2 < n2){
        if(l1[i1] <= l2[i2]){
            vec[idx] = l1[i1];
            i1++;
        } else {
            vec[idx] = l2[i2];
            i2++;
        }
        idx++;
    }

    while(i1 < n1){
        vec[idx] = l1[i1];
        i1++;
        idx++;
    }

    while(i2 < n2){
        vec[idx] = l2[i2];
        i2++;
        idx++;
    }
    free(l1);
    free(l2);
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *v=malloc(n*sizeof(int));
    for(int i=0 ; i<n ; i++){
        scanf("%d",&v[i]);
    }

    ms(0,n-1,v);
    for(int i=0 ; i<n ; i++){
        printf("%d ",v[i]);
    }
    free(v);
}