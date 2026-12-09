#ifndef CARRO_H 
#define CARRO_H

typedef struct { /* Agrupa varias variaveis dentro de 'Carro' (classe) */
    int id; //Define o Carro
    int hora_chegada;
    int tempo_atendimento;
    int hora_inicio; //Hora que comeca a ser atendido
} Carro;

#endif /* protecao contra inclusao dupla */
