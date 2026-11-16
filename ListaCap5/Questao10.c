/*
 * Questão 10 - Área da esfera com #define
 * Fórmula: A = 4 * PI * r * r
 */
#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265f   /* sem ponto e vírgula: é substituição de texto */

float area(float r);

int main(void)
{
    float raio = 0.0f;

    printf("Digite o raio da esfera: ");
    if (scanf("%f", &raio) != 1 || raio < 0.0f) {
        fprintf(stderr, "Raio invalido: informe um numero maior ou igual a zero.\n");
        return EXIT_FAILURE;
    }

    printf("Area da esfera de raio %.2f = %.2f\n", raio, area(raio));
    return EXIT_SUCCESS;
}

/* Calcula a área da superfície de uma esfera de raio r. */
float area(float r)
{
    return 4.0f * PI * r * r;
}
