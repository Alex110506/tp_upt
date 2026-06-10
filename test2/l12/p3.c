#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct{
    int x,y;
}Coord_t;

int verif(int n, int *vec, Coord_t *coord){
    Coord_t p1=coord[vec[0]];
    Coord_t p2=coord[vec[1]];
    Coord_t p3=coord[vec[2]];
    Coord_t p4=coord[vec[3]];

    
}

void back(int pas, int n, Coord_t *coord, int *vec, int *f){
    for(int i=0 ; i<n ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=i;
            if(pas+1==4){
                afis(n,vec,coord);
            }else{
                back(pas+1,n,coord,vec,f);
            }
            f[i]=0;
        }
    }
}

int main(){
    int n=0;
    scanf("%d");
    Coord_t *coord=malloc(n*sizeof(Coord_t));
    int *vec=malloc(4*sizeof(int));
    int *f=malloc(n*sizeof(int));
    for(int i=0 ; i<n ; i++){
        scanf("%d %d",&coord[i].x,&coord[i].y);
    }

    back()
}