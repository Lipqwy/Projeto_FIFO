#include <stdio.h>
#include "simulacao.h"

int main(void) {
    int chegadas[4] = {0, 1, 2, 3};
    int duracoes[4] = {3, 2, 2, 1};

    for (int n = 1; n <= 2; n++) {
        printf("=== %d janela(s) ===\n", n);
        sim_iniciar(n);

        for (int t = 0; t <= 10; t++) {
            for (int i = 0; i < 4; i++) {
                if (chegadas[i] == t) {
                    Carro c = {i + 1, t, duracoes[i], -1};
                    printf("  t=%d: chegou o carro %d\n", t, c.id);
                    sim_chegada(c);
                }
            }
            sim_passo(t);
        }

        printf("Soma das esperas = %d, carros atendidos = %d\n",
               sim_soma_espera(), sim_atendidos());
        printf("Espera media = %.2f\n\n",
               (double) sim_soma_espera() / sim_atendidos());
    }
    return 0;
}