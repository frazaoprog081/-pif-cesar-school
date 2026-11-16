/*
 * Questão 26 - Sequência de Fibonacci recursiva
 *
 * Limitamos a quantidade de termos porque a versão recursiva é lenta.
 */
#include <stdio.h>
#include <stdlib.h>

#define MAX_TERMOS 40

long fibonacci(int n);

int main(void)
{
    int termos = 0;

    printf("Quantos termos deseja ver (1 a %d)? ", MAX_TERMOS);
    if (scanf("%d", &termos) != 1 || termos < 1 || termos > MAX_TERMOS) {
        fprintf(stderr, "Entrada invalida: use um valor de 1 a %d.\n", MAX_TERMOS);
        return EXIT_FAILURE;
    }

    for (int i = 0; i < termos; i++) {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");

    return EXIT_SUCCESS;
}

/*
 * Caso base:       n == 0 -> 0   e   n == 1 -> 1.
 * Passo recursivo: fibonacci(n) = fibonacci(n-1) + fibonacci(n-2).
 *
 * Por que é lenta? Cada chamada gera DUAS novas chamadas, e os mesmos
 * subproblemas são recalculados muitas vezes (fibonacci(2), por exemplo, é
 * recalculado várias vezes ao calcular fibonacci(6)). O número de chamadas
 * cresce de forma exponencial (cerca de 1.6^n). Versões iterativas ou com
 * memorização fazem o mesmo trabalho em tempo linear.
 */
long fibonacci(int n)
{
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
