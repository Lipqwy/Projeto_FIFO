#include <stdio.h>
#include "carro.h" /* Trouxe o projeto carro.h */

int main(void) {
    Carro c = {1, 0, 5, -1};
    printf("Carro %d chegou em %d e leva %d\n", c.id, c.hora_chegada, c.tempo_atendimento);
    return 0;
}