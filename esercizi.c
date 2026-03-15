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
    }
    return -1; // Non trovato
}