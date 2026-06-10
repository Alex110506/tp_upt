#include <stdio.h>
#include <stdlib.h>

FILE *fin;
FILE *fout;

typedef struct{
    int x,y;
}Per_t;

Per_t minmax(int x, int y){
    Per_t per;
    
    if(x>y){
        per.x=y;
        per.y=x;
    }else{
        per.x=x;
        per.y=y;
    }
    return per;
}   

Per_t binary_s(int *v, int n, int x, int y){
    int st=0;
    int dr=n-1;
    int gsx=-1;
    int gsy=-1;
    Per_t per;

    int mijx=0;
    while(st<=dr && gsx==-1){
        mijx=(st+dr)/2;
        if(v[mijx]==x){
            gsx=mijx;
        }else{
            if(v[mijx]>x){
                dr=mijx-1;
            }else{
                st=mijx+1;
            }
        }
    }

    int mijy=0;
    st=0;
    dr=n-1;
    while(st<=dr && gsy==-1){
        mijy=(st+dr)/2;
        if(v[mijy]==y){
            gsy=mijy;
        }else{
            if(v[mijy]>y){
                dr=mijy-1;
            }else{
                st=mijy+1;
            }
        }
    }

    per.x=mijx;
    per.y=mijy;

    if(x>v[mijx]){
        per.x=mijx+1;
    }

    if(y<v[mijy]){
        per.y=mijy-1;
    }

    printf("%d\n",per.y-per.x+1);
    return per;
}

int cmp(const void *a, const void *b){
    int vala=*(const int *)a;
    int valb=*(const int *)b;

    return vala-valb;
}

int main(int argc, char **argv){
    if(!(fin=fopen(argv[1],"rt")))
        return 1;

    int n=0;
    fscanf(fin,"%d",&n);
    int *v=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        fscanf(fin,"%d",&v[i]);
    }

    qsort(v,n,sizeof(int),cmp);
    for(int i=0 ; i<n ; i++){
        printf("%d ",v[i]);
    }
    printf("\n");

    int x=0,y=0;

    while(fscanf(fin,"%d %d",&x,&y)!=EOF){
        //printf("%d %d\n",x,y);
        Per_t per=minmax(x,y);
        Per_t p=binary_s(v,n,per.x,per.y);
    }

    free(v);
    fclose(fin);
    return 0;
}