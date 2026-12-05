/*
Si riempia e visualizzi una sequenza di 10 numeri reali con
numeri pseudo-casuali differenti compresi tra 0 e 1, di modo
che la sequenza sia costantemente mantenuta ordinata. Per
svolgere questo compito si considerino reali con 2 cifre di
precisione dopo la virgola e si definiscano tre funzioni con
le seguenti finalità:
• Inserire un dato reale in una data sequenza ordinata di n
  numeri reali, mantenendo la sequenza ordinata e
  producendo la nuova lunghezza della sequenza.
• Visualizzare una data sequenza di n numeri reali.
• Produrre la posizione di un dato reale in una data sequenza
  di n numeri reali, se presente; produrre 0 altrimenti.
*/

#include <stdio.h>
#include <stdlib.h>

#define DIM 10

/* Stampa solo i primi n elementi, cioe' quelli effettivamente inseriti. */
void visualizza(const float vet[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f\n", vet[i]);  // Mostra sempre due cifre dopo la virgola.
    }
}

/* Restituisce la posizione contando da 1; 0 significa "non trovato". */
int posizione(const float vet[], int n, float valore) {
    for (int i = 0; i < n; i++) {
        if (vet[i] == valore) {
            return i + 1;  // Gli indici partono da 0, ma 0 serve per "non trovato".
        }
    }

    return 0;
}

/* Inserisce nuovo nel vettore ordinato e restituisce quanti elementi ci sono ora. */
int inserisci(float vet[], int n, float nuovo) {
    // Se il vettore e' pieno o il numero e' gia' presente, non inserire.
    if (n >= DIM || posizione(vet, n, nuovo) != 0) {
        return n;
    }

    // i indica la prima casella libera, subito dopo gli n numeri gia' presenti.
    int i = n;

    // Sposta a destra i numeri piu' grandi di nuovo, partendo da destra.
    while (i > 0 && vet[i - 1] > nuovo) {
        vet[i] = vet[i - 1];
        i--;
    }

    // Inserisce nuovo nello spazio che si e' liberato.
    vet[i] = nuovo;
    return n + 1;  // E' stato aggiunto un elemento.
}

int main(void) {
    float vet[DIM];  // Spazio per i 10 numeri.
    int n = 0;       // All'inizio il vettore non contiene ancora numeri.
    int numeroCerca = 0;

    while (n < DIM) {
        // rand() % 101 produce un intero da 0 a 100; dividendo per 100 si ottengono centesimi.
        float nuovo = (float)(rand() % 101) / 100.0f;
        n = inserisci(vet, n, nuovo);  // n cambia solo se il numero viene inserito.
    }

    visualizza(vet, n);  // Stampa i 10 numeri in ordine crescente.
    printf ("Inserisci un numero da eliminare: ");
    scanf ("%d", &numeroCerca);
    inserisci (vet, n, numeroCerca);
    visualizza(vet, n);
    return 0;
}
