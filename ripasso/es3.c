/*
Riempire e visualizzare una sequenza con 50 date del calendario pseudo-casuali;
 successivamente visualizzare la data più remota tra quelle nella sequenza. 
 Per svolgere questo compito si definisca ed utilizzi 3 funzioni C con le seguenti finalità:

Produrre 1 se un dato intero rappresenta un anno bisestile e produrre 0 altrimenti.
Produrre 1 se una data data del calendario precede una seconda data data del calendario 
e produrre 0 altrimenti.
Produrre una data (valida) del calendario i cui giorni, mesi sono interi pseudo-casuali
 appropriati e l’anno è un intero pseudo-casuale compreso tra il 1900 ed il 2014 (estremi inclusi).
*/

#include <stdio.h>
#include <stdlib.h>
#define DIM 50 


typedef struct {
    int giorno;
    int mese; 
    int anno;
} Data;

int bisestile (int anno) {
        if (anno % 4 == 0 && anno % 100 != 0 || anno % 400 == 0) {
            return 1;
    }
    return 0;
}

int dataPrecedente(Data d1, Data d2) {
    if (d1.anno < d2.anno) {
        return 1;
    } else if (d1.anno > d2.anno) {
        return 0;
    } else if (d1.mese < d2.mese) {
        return 1;
    } else if (d1.mese > d2.mese) {
        return 0;
    } else if (d1.giorno < d2.giorno) {
        return 1;
    } else if (d1.giorno > d2.giorno) {
        return 0;
    }
    return 0;
}


Data generatoreData (void) {
    Data d;
    int maxGiorni;
    d.anno = 1900 + rand () % (2014 - 1900 + 1);
    d.mese = 1 + rand () % (12-1+1);
    if (d.mese == 2) {
        maxGiorni = bisestile(d.anno) ? 29 : 28;
    } else if (d.mese == 4 || d.mese == 6 || d.mese == 9 || d.mese == 11){
        maxGiorni = 30;
    } else {
        maxGiorni = 31;
    }

    d.giorno = 1 + rand() % (maxGiorni - 1 + 1);
    return d;
}


int main (void) {
    Data vet[DIM];
    Data piuRemota;

    for (int i=0; i < DIM; i++) {
        vet[i] = generatoreData();
       if (bisestile (vet[i].anno)) {
            printf ("Anno bisestile ------> ");
       }  printf ("%d %d %d\n", vet[i].giorno, vet[i].mese, vet[i].anno);
       
    };

    piuRemota = vet[0];
    for (int i=1; i < DIM; i++) {
      if (dataPrecedente(vet[i], piuRemota)) {
        piuRemota = vet[i];
      }
    }

    printf ("La data più remota è %d %d %d\n", piuRemota.giorno, piuRemota.mese, piuRemota.anno);


    
    return 0;
}