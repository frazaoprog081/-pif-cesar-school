/*
 * Questão 11 - Verificação de número par
 */
#include <stdio.h>
#include <stdlib.h>

int ehPar(int n);

int main(void)
{
    int numero = 0;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &numero) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    if (ehPar(numero)) {
        printf("%d e um numero PAR.\n", numero);
    } else {
        printf("%d e um numero IMPAR.\n", numero);
    }

    return EXIT_SUCCESS;
}

/* Retorna 1 se n for par e 0 caso contrário (funciona também para negativos). */
int ehPar(int n)
{
    return (n % 2 == 0);
}
