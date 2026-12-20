#include <stdio.h>
#include "esercizi.h"

int main() {
    int scelta;
    
    printf("=== Laboratorio Algoritmi ===\n");
    printf("1. Ripasso Puntatori/Struct\n");
    printf("2. Test Ricerca Binaria\n");
    printf("3. Programmazione Dinamica (Fibonacci)\n");
    printf("4. Simulazione Ricorsione\n");
    printf("5. Somma Non Sequenziale\n");
    printf("6. Knapsack Problem\n");
    printf("0. Esci\n");
    printf("Scelta: ");
    scanf("%d", &scelta);

    switch(scelta) {
        case 1:
            ripasso_puntatori();
            break;
        case 2: {
            int dati[] = {10, 20, 30, 40, 50}; // Array deve essere ordinato!
            int cercato = 30;
            int ris = ricerca_binaria(dati, 5, cercato);
            if(ris != -1) printf("Elemento %d trovato all'indice %d\n", cercato, ris);
            else printf("Elemento non trovato\n");
            break;
        }
        case 3:
            programmazioneDinamica();
            break;
        case 4: {
            int A[] = {2,2,2,2,2,2,1};
            int x = 2;
            int n = sizeof(A) / sizeof(A[0]);
            int count = simulazioneEs1Ricorsione(A, n, x);
            printf("Numero di occorrenze di %d: %d\n", x, count);
            break;
        }
        case 5: {
            int arr[] = {3, 2, 7, 10, 12, 7};
            int n = sizeof(arr) / sizeof(arr[0]);
            int somma = sommaNonSequenziale(arr, n);
            printf("Somma non sequenziale: %d\n", somma);
            break;
        }
        case 6: {
            int val[] = {60, 100, 120};
            int wt[] = {10, 20, 30};
            int W = 50;
            int n = sizeof(val) / sizeof(val[0]);
            int maxVal = knapsack(W, wt, val, n);
            printf("Valore massimo ottenibile: %d\n", maxVal);
            break;
        }
        case 0: return 0;
        default: printf("Scelta non valida\n");
    }
    return 0;
}