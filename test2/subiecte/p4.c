#include <stdio.h>
#include <stdlib.h>

FILE *fin=NULL;

int cmp(const void *a, const void *b){
    int vala=*(const int *)a;
    int valb=*(const int *)b;

    return vala-valb;
}

void bin(int n, int *v, int x, int y){
    printf("%d %d, ",x,y);

    if(x>y){
        int aux=x;
        x=y;
        y=aux;
    }

    int gsx=-1,gsy=-1;
    int mjx=0,mjy=0;
    int st=0,dr=n-1;

    while (st<=dr && gsx==-1){
        mjx=(st+dr)/2;
        if(v[mjx]==x){
            gsx=mjx;
        }else{
            if(x<v[mjx]){
                dr=mjx-1;
            }else{
                st=mjx+1;
            }
        }
    }

    st=0,dr=n-1;
    while (st<=dr && gsy==-1){
        mjy=(st+dr)/2;
        if(v[mjy]==y){
            gsy=mjy;
        }else{
            if(y<v[mjy]){
                dr=mjy-1;
            }else{
                st=mjy+1;
            }
        }
    }
    
    if(x>=v[mjx]){
        mjx++;
    }

    if(y<=v[mjy]){
        mjy--;
    }

    int dif=mjy-mjx+1;
    printf("%d: %d %d\n",dif,mjx,mjy);
    // if(dif==1){
    //     printf("%d %d\n",x,y);
    // }
}

int main(int argc, char **argv){
    if(!(fin=fopen(argv[1],"rt")))
        return 1;

    int n=0;
    fscanf(fin,"%d",&n);
    int *vec=malloc(n*sizeof(int));

    for(int i=0 ; i<n ; i++){
        fscanf(fin,"%d",&vec[i]);
    }

    qsort(vec,n,sizeof(int),cmp);

    for(int i=0 ; i<n ; i++)
        printf("%d ",vec[i]);
    printf("\n");

    int x=0,y=0;

    while(fscanf(fin,"%d %d",&x,&y)!=EOF){
        bin(n,vec,x,y);
    }

    fclose(fin);
    free(vec);
}