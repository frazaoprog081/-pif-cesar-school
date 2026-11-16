/*
 * Questão 20 - Número primo
 */
#include <stdio.h>
#include <stdlib.h>

#define LIMITE_LISTA 50

int ehPrimo(int n);

int main(void)
{
    int n = 0;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    if (ehPrimo(n)) {
        printf("%d e primo.\n", n);
    } else {
        printf("%d nao e primo.\n", n);
    }

    printf("\nPrimos de 1 ate %d:\n", LIMITE_LISTA);
    for (int i = 1; i <= LIMITE_LISTA; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return EXIT_SUCCESS;
}

/*
 * Retorna 1 se n for primo e 0 caso contrário.
 * Basta testar divisores até a raiz de n (i * i <= n): se n tem um divisor
 * maior que sua raiz, ele também tem um menor. Usamos i <= n / i para evitar
 * overflow na multiplicação.
 */
int ehPrimo(int n)
{
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
