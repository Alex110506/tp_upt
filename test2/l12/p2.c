#include <stdio.h>
#include <stdlib.h>

void afis(int n, int *vec){
    for(int i=0 ; i<n ; i++){
        printf("%d ",vec[i]);
    }
    printf("\n");
}

void back(int pas, int n, int *vec, int *f){
    // CONDITIA DE OPRIRE: Daca am completat toate cele n pozitii (de la 0 la n-1)
    if(pas == n){
        afis(n, vec);
        return; // Ne intoarcem pentru a cauta alte solutii
    }

    // CAZUL 1: Pozitie impara - valoarea este fixa (pas + 1)
    if(pas % 2 == 1){
        vec[pas] = pas + 1;
        back(pas + 1, n, vec, f); // Trecem direct la urmatorul pas
    }
    // CAZUL 2: Pozitie para - alegem un numar impar recursiv
    else {
        for(int i=1 ; i<=n ; i++){
            if(f[i] == 0 && i % 2 == 1){
                f[i] = 1;      // Marcam numarul ca folosit
                vec[pas] = i;  // Il punem in vector
                
                back(pas + 1, n, vec, f); // Trecem la urmatorul pas
                
                f[i] = 0;      // Resetam pentru urmatoarele combinatii (backtrack)
            }
        }
    }
}

int main(){
    int v[100];
    int f[100];
    for(int i=0 ; i<10 ; i++){
        f[i]=0;
    }

    back(0,5,v,f);
}