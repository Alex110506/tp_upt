#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isvoc(char c){
    char voc[]="aeiou";
    if(strchr(voc,c)) return 1;
    return 0;
}

void back(int pas, int n, char *sol, int *f, char *s){
    if(pas==n){
        sol[pas]='\n';
        printf("%s",sol);
        return;
    }

    for(int i=0 ; i<n ; i++){
        if(f[i]==0){
            if(pas==0 || isvoc(sol[pas-1])!=isvoc(s[i])){
                sol[pas]=s[i];
                f[i]=1;
                back(pas+1,n,sol,f,s);
                f[i]=0;
            }
        }
    }
}

int cmp(const void *a, const void *b){
    char vala=*(const char *)a;
    char valb=*(const char *)b;
    return vala-valb;
}

int main(){
    char *s=malloc(11*sizeof(char));
    char *sol=malloc(11*sizeof(char));
    int *f=malloc(11*sizeof(int));
    scanf("%s",s);
    char voc[]="aeiou";

    int nv=0,nc=0;
    for(int i=0 ; i<strlen(s) ; i++){
        if(strchr(voc,s[i])){
            nv++;
        }else{
            nc++;
        }
    }

    if(abs(nv-nc)>1){
        printf("imposibil");
        return 0;
    }

    qsort(s,strlen(s),sizeof(char),cmp);

    back(0,strlen(s),sol,f,s);
}