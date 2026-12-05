/* 
Scrivere un programma C che acquisisca 5 numeri naturali e successivamente per
ciascuno numero x acquisito si visualizzi la x-esima potenza di 2. Per svolgere questo compito si
definisca ed utilizzi una funzione che per ciascun intero x in un dato vettore di n variabili intere
visualizzi la x-esima potenza di 2. È vietato l’utilizzo delle funzionalità disponibili tramite la
libreria math.h.
*/

#include <stdio.h>
#include <stdlib.h>
#define DIM 5

void potenza (int vet[], int n) {
    for (int i=0; i < n; i++) {
         int risultato = 1;
        for (int j=0; j < vet[i]; j++) {
            risultato *= 2;
        }
         printf ("Numero è: %d\n", risultato);
    }
    
}

int main (void) {
    int vet[DIM];

    for (int i=0; i < DIM; i++) {
        printf ("Inserisci un numero: ");
        scanf ("%d", &vet[i]);
    }

    potenza (vet, DIM);

    return 0;
}
