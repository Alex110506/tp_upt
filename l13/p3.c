#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int n;
int x[100];
int pus[100];

int e_patrat_perfect(int suma) {
    int radacina = (int)sqrt(suma);
    return (radacina * radacina == suma);
}

void afisare() {
    for (int i = 1; i <= n; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");
    exit(0);
}

void back(int pas) {
    if (pas == n + 1) {
        if (e_patrat_perfect(x[n] + x[1])) {
            afisare();
        }
        return;
    }

    for (int i = 1; i <= n; i++) {
        if (!pus[i]) {
            if (pas == 1 || e_patrat_perfect(x[pas - 1] + i)) {
                x[pas] = i;
                pus[i] = 1;

                back(pas + 1);

                pus[i] = 0;
            }
        }
    }
}

int main() {
    printf("Introduceți n: ");
    if (scanf("%d", &n) != 1) return 0;

    x[1] = 1;
    pus[1] = 1;

    back(2);

    printf("Nu există soluție pentru n = %d.\n", n);

    return 0;
}