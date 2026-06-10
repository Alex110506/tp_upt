#include <stdio.h>
#include <stdlib.h>

int n, m, a[101][101], f[101][101], ist, jst, isf, jsf, nrsol;
int di[4] = {0, 0, 1, -1}, dj[4] = {1, -1, 0, 0};

int in(int i, int j)
{
    if(i >= 1 && i <= n && j >= 1 && j <= m)
        return 1;
    return 0;
}

void bk(int i, int j)
{
    if(i == isf && j == jsf)
        nrsol++;
    else {
        for(int l = 0 ; l < 4 ; l++)
        {
            int ii = i + di[l], jj = j + dj[l];
            if(in(ii, jj) && a[ii][jj] == 0)
            {
                a[ii][jj] = 1;
                bk(ii, jj);
                a[ii][jj] = 0;
            }
        }
    }
}

int main()
{
    if (scanf("%d %d", &n, &m) != 2) return 0;
    
    for(int i = 1 ; i <= n ; i++) {
        for(int j = 1 ; j <= m ; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    
    if (scanf("%d %d %d %d", &ist, &jst, &isf, &jsf) != 4) return 0;
    
    a[ist][jst] = 1;
    bk(ist, jst);
    
    printf("%d\n", nrsol);

    return 0;
}