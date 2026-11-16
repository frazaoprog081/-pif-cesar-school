/*
 * Questão 09 - Maior de dois números
 */
#include <stdio.h>
#include <stdlib.h>

int maior(int a, int b);

int main(void)
{
    int a = 0;
    int b = 0;

    printf("Digite dois numeros inteiros separados por espaco: ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    printf("O maior entre %d e %d e %d\n", a, b, maior(a, b));
    return EXIT_SUCCESS;
}

/* Devolve o maior entre a e b (se forem iguais, devolve qualquer um deles). */
int maior(int a, int b)
{
    return (a > b) ? a : b;
}
