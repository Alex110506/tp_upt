#ifndef PIXELS_H
#define PIXLES_h

typedef struct pixel Pixel_t;

Pixel_t makePixel(int x, int y, int r, int g, int b, double opacity);
Pixel_t *addPixel(Pixel_t *, int *, Pixel_t);
Pixel_t getMostOpaque(Pixel_t *, int);
Pixel_t *copyPixel(Pixel_t *,int,double,double);

#endif