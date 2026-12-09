#include <stdio.h>
#include "fila.h"

Carro novo_carro(int id) {
    Carro c = {id, 0, 5, -1};
    return c;
}

int main(void) {
    fila_iniciar();

    printf("Teste 1: fila recem-criada\n");
    printf("  vazia = %d\n", fila_vazia());
    printf("  tamanho = %d\n", fila_tamanho()); // vazio

    printf("Teste 2: enfileirar 1, 2, 3\n");
    fila_enfileirar(novo_carro(1));
    fila_enfileirar(novo_carro(2));
    fila_enfileirar(novo_carro(3));
    printf("  tamanho = %d\n", fila_tamanho());

    printf("Teste 3: desenfileirar uma vez\n");
    Carro c = fila_desenfileirar();
    printf("  saiu o carro %d\n", c.id);
    printf("  tamanho = %d\n", fila_tamanho());

    printf("Teste 4: encher a fila (MAX = 4)\n");
    printf("  enfileirar 4 -> %d\n", fila_enfileirar(novo_carro(4)));
    printf("  enfileirar 5 -> %d\n", fila_enfileirar(novo_carro(5)));
    printf("  enfileirar 6 -> %d\n", fila_enfileirar(novo_carro(6)));
    printf("  cheia = %d\n", fila_cheia());

    printf("Teste 5: esvaziar a fila\n");
    while (!fila_vazia()) {
        c = fila_desenfileirar();
        printf("  saiu o carro %d\n", c.id);
    }
    printf("  vazia = %d\n", fila_vazia());

    return 0;
}