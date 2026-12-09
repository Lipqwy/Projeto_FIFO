#ifndef JANELA_H
#define JANELA_H

#include "carro.h" //Puxa os dados de carro.h para este arq

typedef struct {
    int ocupada;
    Carro carro; //Guarda o carro que está na janela
    int tempo_restante;
} Janela;

#endif