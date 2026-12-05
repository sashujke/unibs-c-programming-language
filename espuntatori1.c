#include <stdio.h>
#include <stdlib.h>

#define RIGHE 10
#define COLONNE 10


void calcolaSomme(int vet[], int n, int *sommaR, int *sommaN) {
    *sommaR = 0;
    *sommaN = 0;

    for (int i = 0; i < n; i++) {
        *sommaR = *sommaR + vet[i];
        if (vet[i] < 0) {
            *sommaN = *sommaN + vet[i];
        }
    }
}

int main (void) {
    int mat[RIGHE][COLONNE];

    for (int i=0; i < RIGHE; i++) {
        for (int j=0; j < COLONNE; j++){
            mat[i][j] = rand() % 101 - 50;
            printf("%4d", mat[i][j]);
        }
        printf ("\n");
    }

    for (int i=0; i < RIGHE; i++) {
        int sommaR, sommaN;

        calcolaSomme(mat[i], COLONNE, &sommaR, &sommaN);
        printf("Somma riga %d: %d\n", i + 1, sommaR);
        printf("Somma dei negativi della riga %d: %d\n", i + 1, sommaN);
    }

    return 0;
}