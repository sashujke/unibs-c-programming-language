#include <stdio.h>
#include <stdlib.h>
#define DIM 10
int cerca (float v[], int n, float trova) {
    for (int i=0; i < n; i++) {
        if (v[i] == trova) return i;
    }
    return -1;
}

int inserisci (float v[], int n, float nuovo) {
    if (cerca(v, n, nuovo) >= 0) return n;

    int i;
    for (i = n-1; i >= 0 && v[i] >= nuovo; i--) {
        v[i + 1] = v[i];
    }
    v[i + 1] = nuovo;
    return n + 1;
}

int eliminare (float v[], int n, float numero) {
    int pos = cerca(v, n, numero);
    if (pos < 0) return n;    

    for (int i = pos; i < n - 1; i++) {
        v[i] = v[i + 1];      
    }
    return n - 1;
}

void visualizza (const float v[], int n){
    for (int i=0; i < n; i++) {
        printf ("%.2f\n", v[i]);
    }
}

int main (void) {

    float vet[DIM];
    int n = 0;
    float nuovoReale;
    do {
        nuovoReale = (rand() % 101) / 100.0;
        n = inserisci (vet, n, nuovoReale);

    } while (n < DIM);

    visualizza(vet, n);

    float daEliminare;
    printf("Numero da eliminare: ");
    scanf("%f", &daEliminare);
    n = eliminare(vet, n, daEliminare);
    printf("Sequenza dopo l'eliminazione:\n");
    visualizza(vet, n);

    return 0;
}
