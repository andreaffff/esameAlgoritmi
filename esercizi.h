#ifndef ESERCIZI_H
#define ESERCIZI_H

// Struttura di esempio per ripasso Struct e Puntatori
typedef struct {
    char nome[50];
    int matricola;
} Studente;

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

// Prototipi delle funzioni (i tuoi esercizi)
void ripasso_puntatori();
int ricerca_binaria(int arr[], int n, int x);
void stampa_studente(Studente *s);
void programmazioneDinamica();
int simulazioneEs1Ricorsione(int A[], int n, int x);
int ricercaBST(Node *root, int x);
int sommaNonSequenziale(int arr[], int n);
int knapsack(int W, int wt[], int val[], int n);

#endif