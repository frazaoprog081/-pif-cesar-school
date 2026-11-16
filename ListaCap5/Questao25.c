/*
 * Questão 25 - MDC com recursão (algoritmo de Euclides)
 */
#include <stdio.h>
#include <stdlib.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main(void)
{
    int a = 0;
    int b = 0;

    printf("Digite dois inteiros positivos separados por espaco: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        fprintf(stderr, "Entrada invalida: informe dois inteiros positivos.\n");
        return EXIT_FAILURE;
    }

    printf("MDC(%d, %d) = %d\n", a, b, mdc(a, b));
    simplifica(a, b);

    return EXIT_SUCCESS;
}

/*
 * Algoritmo de Euclides.
 * Caso base:       b == 0 -> o MDC é a.
 * Passo recursivo: mdc(a, b) = mdc(b, a % b).
 */
int mdc(int a, int b)
{
    if (b == 0) {
        return a;
    }
    return mdc(b, a % b);
}

/* Imprime a fração num/den já simplificada, dividindo ambos pelo MDC. */
void simplifica(int num, int den)
{
    int divisor = mdc(num, den);
    printf("Fracao %d/%d simplificada: %d/%d\n",
           num, den, num / divisor, den / divisor);
}
