/*Questão 26. Mapeamento e Soma de Primos em um Intervalo Fechado [A, B] — Desenvolva um
programa que solicite ao usuário dois números inteiros positivos A e B (garantindo A < B). O programa
deve encontrar e listar todos os números primos situados no intervalo fechado [A, B], e ao final exibir a
soma total de todos os primos encontrados nesse intervalo.*/

#include <stdio.h>

int eh_primo(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int A, B, soma_primos = 0;

    do {
        printf("Digite dois inteiros positivos A e B (com A < B):\n");
        printf("A: "); scanf("%d", &A);
        printf("B: "); scanf("%d", &B);
    } while (A >= B || A <= 0);

    printf("\nNumeros primos no intervalo [%d, %d]: ", A, B);
    for (int i = A; i <= B; i++) {
        if (eh_primo(i)) {
            printf("%d ", i);
            soma_primos += i;
        }
    }

    printf("\nSoma total dos primos encontrados: %d\n", soma_primos);
    return 0;
}