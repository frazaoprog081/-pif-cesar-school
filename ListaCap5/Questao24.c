/*
 * Questão 24 - Compilação condicional para depuração
 *
 * Como compilar:
 *   Sem depuração:  gcc q24_depuracao.c -o q24
 *   Com depuração:  gcc -DDEBUG q24_depuracao.c -o q24_debug
 *   (ou descomente a linha "#define DEBUG" logo abaixo e compile normalmente)
 *
 * Saída para n = 4:
 *   SEM DEBUG:  Soma de 1 ate 4 = 10
 *   COM DEBUG:  [DEBUG] i = 1 | soma parcial = 1
 *               [DEBUG] i = 2 | soma parcial = 3
 *               [DEBUG] i = 3 | soma parcial = 6
 *               [DEBUG] i = 4 | soma parcial = 10
 *               Soma de 1 ate 4 = 10
 *
 * Diferença: o #ifdef é resolvido no PRÉ-PROCESSAMENTO. Sem DEBUG, o printf
 * de depuração é descartado antes da compilação e nem existe no executável.
 */
#include <stdio.h>
#include <stdlib.h>

/* #define DEBUG */

int somaAteN(int n);

int main(void)
{
    int n = 0;

    printf("Digite um inteiro positivo n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        fprintf(stderr, "Entrada invalida: informe um inteiro positivo.\n");
        return EXIT_FAILURE;
    }

    printf("Soma de 1 ate %d = %d\n", n, somaAteN(n));
    return EXIT_SUCCESS;
}

/* Soma os inteiros de 1 até n. */
int somaAteN(int n)
{
    int soma = 0;

    for (int i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("[DEBUG] i = %d | soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}
