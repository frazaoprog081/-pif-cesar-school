/*
 * Questão 14 - Soma dos dígitos com recursão
 */
#include <stdio.h>
#include <stdlib.h>

int somaDigitos(int n);

int main(void)
{
    int numero = 0;

    printf("Digite um numero inteiro positivo: ");
    if (scanf("%d", &numero) != 1 || numero < 0) {
        fprintf(stderr, "Entrada invalida: informe um inteiro positivo.\n");
        return EXIT_FAILURE;
    }

    printf("A soma dos digitos de %d e %d\n", numero, somaDigitos(numero));
    return EXIT_SUCCESS;
}

/*
 * Soma os dígitos de n.
 * Caso base:       n == 0  -> não há mais dígitos, devolve 0.
 * Passo recursivo: último dígito (n % 10) + soma dos demais (n / 10).
 * Exemplo: somaDigitos(1234) = 4 + somaDigitos(123) = 4 + 3 + ... = 10
 */
int somaDigitos(int n)
{
    if (n == 0) {
        return 0;
    }
    return (n % 10) + somaDigitos(n / 10);
}
