#include <stdio.h>
#include <stdlib.h>

int binary_s(int *v, int x, int st, int dr, int *gs){
    *gs=0;
    while(st<=dr && gs==0){
        int mij=(st+dr)/2;
        if(v[mij]==x){
            *gs=1;
            return mij;
        }
        if(v[mij]>x){
            dr=mij-1;
        }else{
            st=mij+1;
        }
    }
    return st;
}

int cmp(const void *a, const void *b){
    int vala=*(const int *)a;
    int valb=*(const int *)b;
    return vala-valb;
}

int main(int argc, char **argv){
    FILE *fin=NULL;
    if((fin=fopen(argv[1],"rt"))==NULL){
        return 1;
    }

    int n=0;
    fscanf(fin,"%d",&n);
    int *v=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        fscanf(fin,"%d",&v[i]);
    }

    qsort(v,n,sizeof(int),cmp);

    int x=0,y=0;
    while(fscanf(fin,"%d %d",&x,&y)==2){
        int gsx=0,gsy=0;
        int posx=binary_s(v,x,0,n-1,&gsx);
        int posy=binary_s(v,y,0,n-1,&gsy);

        if(gsx==1){
            posx++;
        }else{
            if(v[posx]<x)
                posx++;
        }
        

        if(gsy==1){
            posy--;
        }else{
            if(v[posy]>y)
                posy--;
        }

        if(posx-1==posy && posy>0 && posx<n-1){
            printf("%d %d\n",posx,posy);
        }
    }
}

// -4 1 2 5 6 6 9