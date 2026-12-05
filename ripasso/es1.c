#include <stdio.h>

#define DIM 10

typedef struct {
    int giorno;
    int mese;
    int anno;
} Calendario;

int differenzaDati(Calendario c1, Calendario c2) {
    if (c1.anno < c2.anno) {
        return 1;
    } else if (c1.anno > c2.anno) {
        return 0;
    } else if (c1.mese < c2.mese) {
        return 1;
    } else if (c1.mese > c2.mese) {
        return 0;
    } else {
        return c1.giorno < c2.giorno;
    }
}

int contaDatePrecedenti(Calendario vet[], int n, Calendario riferimento) {
    int conteggio = 0;

    for (int i = 0; i < n; i++) {
        if (differenzaDati(vet[i], riferimento)) {
            conteggio++;
        }
    }

    return conteggio;
}

int main(void) {
    Calendario vet[DIM];

    for (int i = 0; i < DIM; i++) {
        printf("inserisci giorno, mese e anno della data %d: ", i + 1);
        scanf("%d %d %d", &vet[i].giorno, &vet[i].mese, &vet[i].anno);
    }

    int conteggio = contaDatePrecedenti(vet, DIM - 1, vet[DIM - 1]);
    printf("date precedenti all'ultima: %d\n", conteggio);

    return 0;
}