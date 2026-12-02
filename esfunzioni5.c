/*
Si inizializzi un vettore di 10 interi con numeri
pseudo-casuali compresi tra 10 e 100; si visualizzi il
vettore e il massimo intero presente nel vettore. Per
svolgere questo compito si definiscano tre funzioni
con le seguenti finalità:
• Inizializzare un dato vettore di n interi con numeri
pseudo-casuali compresi tra due dati interi
• Visualizzare un dato vettore di n variabili intere
• Produrre il massimo intero in un dato vettore di n
variabili intere
*/

#include <stdio.h>
#define DIM 10 
#include <stdlib.h>

void inizializza(int vet[], int n, int min, int max) {
    for (int i=0; i < n; i++) {
        vet[i] = rand () % (max - min + 1) + min;
    }
}

void visualizza(int n, int vet[]){
    for (int i=0; i < n; i++) {
        printf ("%d ", vet[i]);
    }
}

int massimo(int vet[], int n){
    int max = vet[0];
    for (int i=0; i<n; i++) {
            if (vet[i] > max) {
                max = vet[i];
            }
    }

    return max;
}


int main (void) {
    int vet[DIM];

    inizializza (vet, DIM, 10, 100);
    visualizza (DIM, vet);
    printf ("\nNumero massimo è: %d", massimo(vet, DIM));
}

