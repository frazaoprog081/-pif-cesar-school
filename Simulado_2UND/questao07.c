/*
 * Questão 07 - Números Primos com Função (Cap. 5)
 */
#include <stdio.h>

/* Protótipo declarado antes da main(), como pede o enunciado */
int ehPrimo(int n);

int main(void) {
    int n;

    printf("Digite N: ");
    scanf("%d", &n);

    printf("Primos de 1 ate %d:\n", n);
    for (int i = 2; i <= n; i++) {          /* 1 não é primo: começa em 2 */
        if (ehPrimo(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}

/* Devolve 1 se n é primo, 0 caso contrário. */
int ehPrimo(int n) {
    if (n < 2)
        return 0;

    /* Basta testar divisores até a raiz de n: se n = a*b, um dos
       fatores é <= sqrt(n). Usar i*i <= n evita chamar sqrt(). */
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;                       /* retorno antecipado */
    }
    return 1;
}
