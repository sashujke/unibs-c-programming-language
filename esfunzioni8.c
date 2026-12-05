#include <stdio.h>
#include <string.h>
#define LUNGHEZZA_Cognomi 50
#define NUMERO_Cognomi 50


/*in questo modo passiamo una riga di una matrice di caratteri , 
nella riga 1 ci sara la prima parola di max 50 caratteri*/ 
int inserimento(char parola[][LUNGHEZZA_Cognomi] , int n , char parolavietata[]){
    char parolaNuova[LUNGHEZZA_Cognomi]; // il nuovo cognome da inserire lungo al max 50

    printf("Inserisci una parola: ");   
    scanf("%49s" , parolaNuova);

    if(n>= NUMERO_Cognomi || strcmp(parolaNuova , parolavietata) == 0){
        return n; // invariato , il programma uscira dal do while
    }

    //Se puoi metterla , inserisce la parola e poi incrementa n
    strcpy(parola[n] , parolaNuova);
    return n+1;
}

// Cancella un Cognome e restituisce la nuova lunghezza della matrice ( quanti cognomi ci sono )
int cancella(char parola[][LUNGHEZZA_Cognomi] , int n , char parolaDaCancellare[]){

    printf("\nCancellazione della parola '%s' effettuata\n", parolaDaCancellare);

    for(int i=0 ; i<n ; i++){
        // Se trova una parola uguale
        if(strcmp(parolaDaCancellare , parola[i]) == 0){
            for( int j=i ; j<n-1; j++){
                strcpy(parola[j] , parola[j+1]);
            }
            n--;
            return n;
        }
        
    }
    return n;
}

void visualizza(char parola[][LUNGHEZZA_Cognomi] , int n){
    printf("\nEcco la tua lista dei cognomi aggiornata: \n");
    //Cicla su una riga della matrice e stampa ogni carattere dela riga ( ovvero una parola )
    for(int i=0 ; i<n ; i++){
        printf("%s\n" , parola[i]);
    }
    printf("\n");
}

int main(){

    char cognomi[NUMERO_Cognomi][LUNGHEZZA_Cognomi];
    int n=0 , n_old;

    do{
        //Siccome la funzione restituisce la lunghezza della sequenza di cognomi
        n_old = n;
        n = inserimento(cognomi,n,"fine");

        //Se n dentro la funzione nn viene incrementata e rimane con lo stesso valore vecchio usciamo dal ciclo
    }while(n!=n_old);

    visualizza(cognomi , n);

    printf("\n--------------------------------------------------\n\n");

    n = cancella(cognomi , n , "stocco");
    visualizza(cognomi , n);

    return 0;
}