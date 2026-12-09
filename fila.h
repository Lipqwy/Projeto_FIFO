#ifndef FILA_H
#define FILA_H

#include "carro.h"

// Funcoes do FIFO
void  fila_iniciar(void); // zera a fila
int   fila_enfileirar(Carro c); //Acresenta um carro ao final da fila
Carro fila_desenfileirar(void); //Retira o carro que "foi armazenado", do inicio
int   fila_vazia(void);//Informa
int   fila_cheia(void);//Informa
int   fila_tamanho(void);//Retorna o tamanho

// (void) representa que não é necessario argumento na funcao

#endif