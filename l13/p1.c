#include <stdio.h>

int f[100];

int create_nr(int *cif, int nrc){
    int sum=0;
    
    for(int i=0 ; i<nrc ; i++){
        sum=sum*10+cif[i];
    }
    return sum;
}

void back(int pas, int n, int cifs[],int vec[], int *suma){
    for (int i=0; i<n ; i++){
        if(f[i]==0){
            f[i]=1;
            vec[pas]=cifs[i];
            if(pas==n-1){
                *suma=*suma+create_nr(vec,n);
            }else{
                back(pas+1,n,cifs,vec,suma);
            }
            f[i]=0;
        }
    }
}

int main(){
    int n=0;
    scanf("%d",&n);
    int cifs[100];
    int vec[100];
    int ncpy=n;
    int nrc=0;
    while(ncpy){
        f[nrc]=0;
        cifs[nrc++]=ncpy%10;
        ncpy/=10;
    }

    int suma=0;
    back(0,nrc,cifs,vec,&suma);
    printf("%d",suma);
}