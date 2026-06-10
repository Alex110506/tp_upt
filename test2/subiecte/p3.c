#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isvalid(char x, char y){
    char voc[]="aeiou";

    if(x==y || (strchr(voc,x) && strchr(voc,y)) || x==y-1){
        return 0;
    }
    return 1;
}

void afis(int n, char *vec){
    for(int i=0 ; i<n ; i++){
        printf("%c",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int total, char *vec, int *f, char *lit, int *pasi){
    for(int i=0 ; i<total ; i++){
        if(f[i]==0 && (pas==0 || (isvalid(vec[pas-1],lit[i])))){
            f[i]=1;
            vec[pas]=lit[i];

            if(pas==n-1){
                afis(n,vec);
                (*pasi)++;
            }else{
                back(pas+1,n,total,vec,f,lit,pasi);
            }
            f[i]=0;
        }
    }
}

void bk(char *lit, int total, int n){
    char *vec=malloc(n*sizeof(char));
    int *f=malloc(total*sizeof(int));
    for(int i=0 ; i<total ; i++) f[i]=0;
    int pasi=0;
    back(0,n,total,vec,f,lit,&pasi);
    if(pasi==0){
        printf("EROARE");
    }
}

int main(){
    int n=0,k=0;
    scanf("%d %d",&n,&k);

    char *alfa=malloc(n*sizeof(char));
    for(int i=0 ; i<n ; i++){
        do{
            scanf("%c",&alfa[i]);
        }while(!(alfa[i]>='a' && alfa[i]<='z'));
    }

    bk(alfa,n,k);
}