#ifndef SIMULACAO_H
#define SIMULACAO_H

#include "carro.h"

void sim_iniciar(int num_janelas); //Funcao que inicia ou reinicia com o numero de janelas 
void sim_chegada(Carro c); //registra a chegada do carro
void sim_passo(int t); // Processa a simulacao
int  sim_atendidos(void);
int  sim_soma_espera(void);



#endif