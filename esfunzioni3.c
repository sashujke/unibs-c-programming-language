#include <stdio.h>
#include <stdlib.h>

#define DIM 10

int contaDivisori(int n) {
    int i;
    int count = 0;

    for (i = 1; i <= n; i++) {
        if (n % i == 0)
            count++;
    }
    return count;
}

int main(void) {
    int num[DIM];
    int d;
    int maxDivisori = 0;
    int numMax = 0;

    for (int i = 0; i < DIM; i++) {
        num[i] = rand() % 100 + 1;
        printf("%d\n", num[i]);
    }

    for (int i = 0; i < DIM; i++) {
        d = contaDivisori(num[i]);
        if (d > maxDivisori) {
            maxDivisori = d;
            numMax = num[i];
        }
    }

    printf("Il numero con piu' divisori e' %d (%d divisori)\n", numMax, maxDivisori);

    return 0;
}