/*
 * Questão 17 - Fatorial iterativo e recursivo
 *
 * Observação: em Windows o tipo long tem 32 bits, e 12! é o maior fatorial
 * que cabe nele. Por isso limitamos a entrada, para o programa funcionar
 * igual em qualquer sistema.
 */
#include <stdio.h>
#include <stdlib.h>

#define N_MAXIMO 12

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main(void)
{
    int n = 0;

    printf("Digite um inteiro entre 0 e %d: ", N_MAXIMO);
    if (scanf("%d", &n) != 1 || n < 0 || n > N_MAXIMO) {
        fprintf(stderr, "Entrada invalida: use um inteiro de 0 a %d.\n", N_MAXIMO);
        return EXIT_FAILURE;
    }

    long iterativo = fatorialIterativo(n);
    long recursivo = fatorialRecursivo(n);

    printf("Fatorial iterativo:  %d! = %ld\n", n, iterativo);
    printf("Fatorial recursivo:  %d! = %ld\n", n, recursivo);

    if (iterativo == recursivo) {
        printf("Os resultados COINCIDEM.\n");
    } else {
        printf("Os resultados sao DIFERENTES.\n");
    }

    return EXIT_SUCCESS;
}

/* Versão com laço de repetição. */
long fatorialIterativo(int n)
{
    long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

/* Versão recursiva. Caso base: n == 0. Passo: n * fatorial(n - 1). */
long fatorialRecursivo(int n)
{
    if (n == 0) {
        return 1;
    }
    return (long)n * fatorialRecursivo(n - 1);
}
