#include <stdio.h>
#include <stdlib.h>

FILE *fin=NULL;
FILE *fout=NULL;

typedef struct {
    int st,sf;
}Spec;

int cmp(const void *a, const void *b){
    Spec vala=*(const Spec *)a;
    Spec valb=*(const Spec *)b;
    
    return vala.sf-valb.sf;
}

int main(){
    int n=0;

    fin=fopen("spectacole.in","rt");
    fout=fopen("spectacole.out","wt");

    fscanf(fin,"%d",&n);
    Spec *v=malloc(n*sizeof(Spec));

    for(int i=0 ; i<n ; i++){
        fscanf(fin,"%d %d",&v[i].st,&v[i].sf);
    }

    qsort(v,n,sizeof(Spec),cmp);

    int cnt=1;
    int sfmin=v[0].sf;

    for(int i=1 ; i<n ; i++){
        if(v[i].st>=sfmin){
            sfmin=v[i].sf;
            cnt++;
        }
    }

    fprintf(fout,"%d",cnt);
    fclose(fin);
    fclose(fout);
    free(v);
}