#include <stdio.h>

void mergeSort(int v[], unsigned st, unsigned dr){
    if(st>=dr){
        return;
    }

    int m=(st+dr)/2;
    mergeSort(v,st,m);
    mergeSort(v,m+1,dr);

    int tmp[m+1];
    int i=st, j=m+1, k=0;

    while (i<=m && j<=dr){
        if(v[i]<v[j])
            tmp[k++]=v[i++];
        else
            tmp[k++]=v[j++];
    }

    while(i <= m)
        tmp[k++] = v[i++];
    while(j <= dr)
        tmp[k++] = v[j++];
    for(i = st , j = 0 ; i <= dr ; i ++ , j ++)
        v[i] = tmp[j];
    
    
}

int main(){
    int n=0;
    int v[101];

    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        scanf("%d",&v[i]);
    }

    mergeSort(v,0,n-1);

    for(int i=0 ; i<n; i++)
        printf("%d ",v[i]);

    return 0;
}