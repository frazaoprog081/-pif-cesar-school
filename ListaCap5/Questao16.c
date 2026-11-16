/*
 * Questão 16 - Ano bissexto
 * Bissexto: divisível por 400, OU divisível por 4 e não por 100.
 */
#include <stdio.h>
#include <stdlib.h>

int ehBissexto(int ano);

int main(void)
{
    int ano = 0;

    printf("Digite um ano: ");
    if (scanf("%d", &ano) != 1 || ano <= 0) {
        fprintf(stderr, "Entrada invalida: informe um ano positivo.\n");
        return EXIT_FAILURE;
    }

    if (ehBissexto(ano)) {
        printf("%d e um ano BISSEXTO.\n", ano);
    } else {
        printf("%d NAO e um ano bissexto.\n", ano);
    }

    return EXIT_SUCCESS;
}

int ehBissexto(int ano)
{
    return (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);
}
