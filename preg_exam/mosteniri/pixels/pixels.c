#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "pixels.h"

typedef struct pixel{
    int r,g,b;
    int x,y;
    double opacity;
}Pixel_t;

Pixel_t makePixel(int x, int y, int r, int g ,int b, double opacity){
    Pixel_t pix;
    pix.x=x;
    pix.y=y;
    pix.r=r;
    pix.g=g;
    pix.b=b;
    pix.opacity=opacity;
    return pix;
}

Pixel_t *addPixel(Pixel_t *vec, int *n, Pixel_t pix){
    Pixel_t *aux=realloc(vec,(*n+1)*sizeof(Pixel_t));
    if(aux==NULL){
        free(vec);
        fprintf(stderr,"eroare in realocare");
    }
    vec=aux;
    (*n)++;

    vec[*n-1]=pix;
    return vec;
}

Pixel_t getMostOpaque(Pixel_t *vec, int n){
    Pixel_t min=vec[0];
    for(int i=1 ; i<n ; i++){
        if(min.opacity>vec[i].opacity){
            min=vec[i];
        }else{
            if(min.opacity==vec[i].opacity){
                double distm=pow(min.x,2)+pow(min.y,2);
                double distv=pow(vec[i].x,2)+pow(vec[i].y,2);

                if(distv<distm){
                    min=vec[i];
                }
            }
        }
    }

    return min;
}