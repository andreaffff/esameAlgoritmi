#include <stdio.h>
#include "esercizi.h"

// ESERCIZIO 1: Ripasso puntatori
void stampa_studente(Studente *s) {
    printf("\n--- Dati Studente ---\n");
    printf("Nome: %s\nMatricola: %d\n", s->nome, s->matricola);
}

void ripasso_puntatori() {
    Studente studente1 = {"Mario Rossi", 98765};
    // Passiamo l'indirizzo (&) per usare il puntatore
    stampa_studente(&studente1);
}

// ESERCIZIO 2: Algoritmo di Ricerca Binaria (O(log n))
int ricerca_binaria(int arr[], int n, int x) {
    int inizio = 0, fine = n - 1;
    while (inizio <= fine) {
        int medio = inizio + (fine - inizio) / 2;
        if (arr[medio] == x) return medio; // Trovato!
        if (arr[medio] < x) inizio = medio + 1;
        else fine = medio - 1;
        if (fine  < inizio) break; // Condizione di uscita se non trovato
    }
    return -1; // Non trovato
}

void programmazioneDinamica() {
    // Esempio: Fibonacci con programmazione dinamica
    int n = 10; // Calcolare il 10° numero di Fibonacci
    int fib[n + 1];
    fib[0] = 0;     
    fib[1] = 1;
    for (int i = 2; i <= n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    printf("\nIl %d° numero di Fibonacci è: %d\n", n, fib[n]);  

}


int simulazioneEs1Ricorsione(int A[], int n, int x){
    //caso base array vuoto restituisco 0
    if(A[0] == NULL){
        return 0;
    }

    /*CHIAMATA RICORSIVA:
        PARTENDO DAL PRIMO ELEMENTO CONTROLLO CHE L ELEMENTO SIA UGUALE AD X
        NEL CASO IN CUI È UGUALE RESTITUISCO 1 ALTRIMENTI 0 IN QUESTO MODO + 
        LA CHIAMATA SUCCESSIVA IN MODO TALE DA INCREMENTARE IL CONTEGGIO AD OGNI CHIAMATA Ù
        EFFETTUATA
        A LIVELLO DI di complessità avremmo un O(n) in quanto ogni elemento dell'array viene visitato una volta sola
    */
    return ((A[0] == x) ? 1 : 0) + simulazioneEs1Ricorsione(A + 1, n - 1, x);
}

