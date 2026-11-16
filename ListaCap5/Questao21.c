/*
 * Questão 21 - Macros utilitárias
 * Todos os argumentos e o resultado ficam entre parênteses de proteção.
 *
 * Cuidado: argumentos com efeito colateral (ex.: SQR(i++)) são avaliados mais
 * de uma vez por uma macro, o que uma função comum não faz.
 */
#include <stdio.h>
#include <stdlib.h>

#define SQR(x)    ((x) * (x))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

int main(void)
{
    int a = 0;
    int b = 0;

    printf("Digite dois numeros inteiros separados por espaco: ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    printf("Quadrado de %d = %d\n", a, SQR(a));
    printf("Quadrado de %d = %d\n", b, SQR(b));
    printf("Maior = %d\n", MAX(a, b));
    printf("Menor = %d\n", MIN(a, b));

    return EXIT_SUCCESS;
}
