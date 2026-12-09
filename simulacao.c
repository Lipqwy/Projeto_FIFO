#include <stdio.h>
#include "simulacao.h"
#include "fila.h"
#include "janela.h" // Chama todas as funcoes 

static Janela janelas[2]; // Vetor com duas janelas
static int num_janelas = 1; // apenas uma é usada 
static int soma_espera = 0;
static int atendidos = 0;
static int espera_maxima = 0;   
static int maior_fila = 0;     

void sim_iniciar(int n) { // zera tudo
    num_janelas = n;
    soma_espera = 0;
    atendidos = 0;
    fila_iniciar(); 
    for (int j = 0; j < 2; j++) { //zera as janelas e o tempo de atendimento, reiniciando tudo
        janelas[j].ocupada = 0;
        janelas[j].tempo_restante = 0;
    }
}

void sim_chegada(Carro c) { // Registra o Carro, e tenta colocar ele na fila
    if (!fila_enfileirar(c)) { // chama a funcao de enfileirar caso esteja cheia, apenas printa, caso contrario guarda o carro da funcao chegada na fila
        printf("  fila cheia: o carro %d foi embora\n", c.id);
    }
}

void sim_passo(int t) {
    for (int j = 0; j < num_janelas; j++) { 
        if (janelas[j].ocupada && janelas[j].tempo_restante == 0) { // Le se está ocupada 
            janelas[j].ocupada = 0; // Deixa a janela livre
            printf("  t=%d: Janela %d terminou o carro %d\n", t, j + 1, janelas[j].carro.id);
        }
    }

    for (int j = 0; j < num_janelas; j++) { //Percorre as janelas 
        if (!janelas[j].ocupada && !fila_vazia()) { //Se a janelas não estiver ocupada e a fila diferente de vazia 
            Carro c = fila_desenfileirar(); 
            c.hora_inicio = t; // Registra quando começa 
            int espera = t - c.hora_chegada; // Quanto tempo levou
            janelas[j].ocupada = 1; // Marca a janela como ocupada
            janelas[j].carro = c; // A copia do carro que saiu da fila 
            janelas[j].tempo_restante = c.tempo_atendimento; // Contador de tempo da janela
            soma_espera += espera;        // Soma a espera de todos os veiculos 
            atendidos++; // soma dos carros atendidos
            printf("  t=%d: Janela %d comecou o carro %d (espera %d)\n", t, j + 1, c.id, espera); 
        }
    }

    for (int j = 0; j < num_janelas; j++) {
        if (janelas[j].ocupada) {
            janelas[j].tempo_restante--; // Diminui o tempo de espera
        }
    }
}

int sim_atendidos(void)     
{ return atendidos; }
int sim_soma_espera(void)   
{ return soma_espera; }
