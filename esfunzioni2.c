#include <stdio.h>
#include <stdlib.h>              /* serve per rand() */

#define DIM 10                   /* quanti numeri casuali genero */
#define TRUE 1                   /* TRUE e FALSE rendono il codice più leggibile */
#define FALSE 0

/* ------------------------------------------------------------------
   sePrimo: restituisce TRUE se n è un numero primo, FALSE altrimenti.

   Idea: un numero è primo se NON è divisibile per nessun numero
   tra 2 e n-1. Provo a dividerlo per 2, 3, 4, ... e appena trovo
   un divisore posso dire subito "non è primo".

   Esempio n = 9:  i=2 -> 9%2 = 1 (non divide)
                   i=3 -> 9%3 = 0 (divide!) -> restituisce FALSE
   Esempio n = 7:  nessun i da 2 a 6 lo divide -> restituisce TRUE
------------------------------------------------------------------- */
int sePrimo(int n) {
    int i;

    if (n < 2)                   /* 0 e 1 non sono primi; evita anche che la
                                    funzione finisca senza return */
        return FALSE;

    for (i = 2; i < n; i++) {
        if (n % i == 0)          /* % dà il resto: resto 0 = i divide n */
            return FALSE;        /* trovato un divisore: esco subito */
    }

    return TRUE;                 /* ATTENZIONE: sta FUORI dal for. Ci arrivo
                                    solo se nessun i ha diviso n, cioè è primo */
}

/* ------------------------------------------------------------------
   primoInfDi: restituisce il primo numero primo MINORE di n.

   Parto da n-1 e scendo di uno alla volta finché trovo un primo.
   Il while dice: "finché i NON è primo, continua a scendere".
   Esempio n = 32: provo 31 -> è primo, mi fermo -> restituisce 31.
------------------------------------------------------------------- */
int primoInfDi(int n) {
    int i;

    i = n - 1;                           /* il primo candidato è n-1 */
    while (sePrimo(i) == FALSE)          /* i non è primo? */
        i = i - 1;                       /* allora provo quello sotto */

    return i;
}

/* ------------------------------------------------------------------
   primoSupDi: restituisce il primo numero primo MAGGIORE di n.
   Uguale a prima, ma parto da n+1 e salgo.
   Esempio n = 32: provo 33 (3*11), 34, 35, 36 -> no; 37 è primo -> 37.
------------------------------------------------------------------- */
int primoSupDi(int n) {
    int i;

    i = n + 1;
    while (sePrimo(i) == FALSE)
        i = i + 1;

    return i;
}

int main(void) {
    int num[DIM];                /* vettore con i 10 numeri casuali */
    int i;

    /* Riempio il vettore con numeri casuali da 10 a 100 e li stampo.
       Formula: rand() % (max - min + 1) + min = rand() % 91 + 10 */
    for (i = 0; i < DIM; i++) {
        num[i] = rand() % 91 + 10;
        printf("%d\n", num[i]);
    }

    /* Per ogni numero stampo il primo inferiore e il primo superiore.
       Le funzioni vengono chiamate dentro la printf: il loro risultato
       prende il posto dei %d, nell'ordine in cui sono scritti. */
    for (i = 0; i < DIM; i++) {
        printf("I primi inferiore e superiore di %d: %d %d\n",
               num[i], primoInfDi(num[i]), primoSupDi(num[i]));
    }

    return 0;
}