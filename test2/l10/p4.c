#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int x,y;
}Per_t;



int main(){
    int n=0,m=0;
    scanf("%d %d",&n,&m);

    int *vec=malloc(n*sizeof(int));
    Per_t *per=malloc(m*sizeof(Per_t));
    for(int i=0 ; i<n ; i++){
        scanf("%d",&vec[i]);
    }

    for(int i=0 ; i<m ; i++){
        scanf("%d %d",&(per[i].x),&(per[i].y));
    }
}