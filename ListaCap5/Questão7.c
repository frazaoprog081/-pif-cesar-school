/*
 Questão 07 - Soma de dois inteiros
 Lê dois inteiros e usa a função soma() para calcular a soma.
 */
#include <stdio.h>
#include <stdlib.h>

int soma(int a, int b);

int main(void)
{
    int a = 0;
    int b = 0;

    printf("Digite o primeiro numero inteiro: ");
    if (scanf("%d", &a) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite o segundo numero inteiro: ");
    if (scanf("%d", &b) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    int resultado = soma(a, b);
    printf("%d + %d = %d\n", a, b, resultado);

    return EXIT_SUCCESS;
}

/* Devolve a soma de a e b. */
int soma(int a, int b)
{
    return a + b;
}
