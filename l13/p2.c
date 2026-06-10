#include <stdio.h>

int is_prim(int n){
    if(n <= 1) return 0;
    if(n == 2 || n == 3) return 1;
    if(n % 2 == 0 || n % 3 == 0) return 0;
    for(int i = 5; i * i <= n; i += 6){
        if(n % i == 0 || n % (i + 2) == 0) return 0;
    }
    return 1;
}

void afis(int gen[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ", gen[i]);
    }
    printf("\n");
}

int f[100];

void back(int pas, int n, int vec[], int gen[]) {
    if (pas == n) {
        afis(gen, n);
        return;
    }

    if (is_prim(vec[pas])) {
        gen[pas] = vec[pas];
        back(pas + 1, n, vec, gen);
    } 
    else {
        for (int i = 0; i < n; i++) {
            if (f[i] == 0 && !is_prim(vec[i])) {
                gen[pas] = vec[i];
                f[i] = 1;
                
                back(pas + 1, n, vec, gen);
                
                f[i] = 0;
            }
        }
    }
}

int main(){
    int n = 0;
    if (scanf("%d", &n) != 1) return 0;

    int vec[100];
    int gen[100];
    
    for(int i = 0; i < n; i++){
        f[i] = 0;
        scanf("%d", &vec[i]);
    }

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(vec[i] > vec[j]){
                int aux = vec[i];
                vec[i] = vec[j];
                vec[j] = aux;
            }
        }
    }

    back(0, n, vec, gen);

    return 0;
}