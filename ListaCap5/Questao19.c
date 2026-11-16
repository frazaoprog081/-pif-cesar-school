/*
 * Questão 19 - Contagem regressiva recursiva (e versão crescente)
 */
#include <stdio.h>
#include <stdlib.h>

void contagemRegressiva(int n);
void contagemCrescente(int n);

int main(void)
{
    int n = 0;

    printf("Digite um inteiro positivo: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Entrada invalida: informe um inteiro positivo.\n");
        return EXIT_FAILURE;
    }

    printf("\n--- Versao regressiva (n ate 1) ---\n");
    contagemRegressiva(n);

    printf("\n--- Versao crescente (1 ate n) ---\n");
    contagemCrescente(n);
    printf("Fogo!\n");

    return EXIT_SUCCESS;
}

/*
 * Versão 1: o printf vem ANTES da chamada recursiva.
 * Cada número é impresso na fase de IDA (empilhamento): n, n-1, ..., 1.
 * Caso base: n == 0 -> imprime "Fogo!".
 */
void contagemRegressiva(int n)
{
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagemRegressiva(n - 1);
}

/*
 * Versão 2: o printf vem DEPOIS da chamada recursiva.
 * A função desce até n == 0 sem imprimir nada e só imprime na fase de VOLTA
 * (desempilhamento), quando as chamadas terminam em ordem inversa: 1, 2, ..., n.
 * Ou seja: mudar a posição do printf em relação à chamada recursiva inverte a ordem.
 */
void contagemCrescente(int n)
{
    if (n == 0) {
        return;
    }
    contagemCrescente(n - 1);
    printf("%d\n", n);
}
