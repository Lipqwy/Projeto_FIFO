#include "fila.h"

#define MAX 4 // Quantidade de carros 

static Carro dados[MAX]; // Declara o tamanho da fila[MAX] e torna a variavel persistente
static int quantidade = 0; // Quantidade de veiculos na fila

void fila_iniciar(void) { //Zera a fila
    quantidade = 0;
}

int fila_vazia(void)   { return quantidade == 0; } // Informa quando a fila está vazia
int fila_cheia(void)   { return quantidade == MAX; } // Informa se a fila está cheia
int fila_tamanho(void) { return quantidade; } // retorna a quantidade de veiculos na fila

int fila_enfileirar(Carro c) {
    if (fila_cheia()) {
        return 0;
    }
    dados[quantidade] = c; // [quantidade] Primeira posicao livre, final do vetor
    quantidade++;
    return 1;
}

Carro fila_desenfileirar(void) {
    Carro c = dados[0]; // Guarda uma copia do carro que esta no inicio do vetor
    for (int i = 1; i < quantidade; i++) {
        dados[i - 1] = dados[i]; // Empurra o vetor para tras dados[0] = dados[1]
    }
    quantidade--; // faz a fileira valer dois, eliminando a duplicata
    return c; // retorna o carro que foi desenfileirado
}