#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIM 10

int sePrimo(int n) {
    int i;

    if (n < 2)
        return 0;              
    for (i = 2; i < n; i++)
        if (n % i == 0)
            return 0;          
    return 1;                  
}

void infSupPrimo(int n, int *inf, int *sup) {
    *inf = n - 1;                     
    while (sePrimo(*inf) == 0)        
        *inf = *inf - 1;               

    *sup = n + 1;                      
    while (sePrimo(*sup) == 0)       
        *sup = *sup + 1;               
}

int main(void) {
    int vet[DIM], primoInf, primoSup;
    int i;

    srand(time(NULL));

    for (i = 0; i < DIM; i++) {
        vet[i] = rand() % 91 + 10;    
        printf("%d\n", vet[i]);
    }
    printf("\n");

    for (i = 0; i < DIM; i++) {
        infSupPrimo(vet[i], &primoInf, &primoSup);
        printf("Per %d: primo inferiore %d, primo superiore %d\n",
               vet[i], primoInf, primoSup);
    }

    return 0;
}