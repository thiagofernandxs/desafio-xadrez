// xadrez.c
// Autor: Thiago Fernandes
// Desafio: Movimentando as Peças do Xadrez
// Disciplina: Introdução à Programação de Computadores
// Data: 30/10/2025

#include <stdio.h>

int main() {

    // ===== TORRE =====
    // A torre anda em linha reta — aqui ela vai andar 5 vezes para a direita.
    printf("Torre:\n");
    for (int i = 1; i <= 5; i++) {
        printf("Direita\n");
    }

    printf("\n");

    // ===== BISPO =====
    // O bispo anda na diagonal. Vamos simular 5 movimentos "Cima, Direita".
    printf("Bispo:\n");
    int i = 1;
    while (i <= 5) {
        printf("Cima, Direita\n");
        i++;
    }

    printf("\n");

    // ===== RAINHA =====
    // A rainha pode andar em todas as direções. Aqui ela anda 8 vezes para a esquerda.
    printf("Rainha:\n");
    int j = 1;
    do {
        printf("Esquerda\n");
        j++;
    } while (j <= 8);

    return 0;
}
