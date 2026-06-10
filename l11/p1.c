#include <stdio.h>

int main(){
    int min1=__INT32_MAX__,min2=__INT32_MAX__,max1=1-__INT32_MAX__,max2=1-__INT32_MAX__;
    int n=0,x=0;
    scanf("%d",&n);

    for(int i=0 ; i<n ; i++){
        scanf("%d",&x);
        if(x>max1){
            max2=max1;
            max1=x;
        }else{
            if(x>max2){
                max2=x;
            }
        }

        if(x<min1){
            min2=min1;
            min1=x;
        }else{
            if(x<min2){
                min2=x;
            }
        }
    }

    int p1=min1*min2;
    int p2=max1*max2;

    printf("%d",p1>p2 ? p1 : p2);
}