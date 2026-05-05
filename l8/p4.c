#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *fibo(char *s1, char *s2, int n){
    if(n==0){
        char *val=malloc(strlen(s2)+1);
        val[0]=0;
        strcpy(val,s2);
        return val;
    }else{
        char aux1[strlen(s2)+1];
        aux1[0]=0;
        strcpy(aux1,s2);
        char aux2[strlen(s1)+strlen(s2)+1];
        aux2[0]=0;
        strcpy(aux2,s1);
        strcat(aux2,s2);

        return fibo(aux1,aux2,n-1);
    }
}

int main(){
    char *s1="a";
    char *s2="b";

    char *res=fibo(s1,s2,4);
    printf("%s",res);
    free(res);
}