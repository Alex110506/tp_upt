#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int pivot(int st, int dr, int *vec){
    int piv=vec[dr];

    int left=st-1;

    for(int i=st ; i<=dr-1 ; i++){
        if(piv>=vec[i]){
            left++;
            int aux=vec[left];
            vec[left]=vec[i];
            vec[i]=aux;
        }
    }

    left++;
    int aux=vec[dr];
    vec[dr]=vec[left];
    vec[left]=aux;

    return left;
}

// 2 4 3 4 6 7 9

void qs(int st, int dr, int *vec){
    if(st<dr){
        int mij=pivot(st,dr,vec);
        qs(st,mij-1,vec);
        qs(mij+1,dr,vec);
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int *v=malloc(sizeof(int)*n);
    srand(time(0));

    for(int i=0 ; i<n ; i++){
        v[i]=rand()%100;
    }

    qs(0,n-1,v);

    for(int i=0 ; i<n ; i++){
        printf("%d ",v[i]);
    }
}