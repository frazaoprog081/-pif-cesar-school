/*
 * Questão 08 - Conversor de Fahrenheit para Celsius
 * Fórmula: C = (F - 32) * 5 / 9
 */
#include <stdio.h>
#include <stdlib.h>

/* Constantes nomeadas no lugar de "números mágicos" espalhados pelo código. */
#define OFFSET_FAHRENHEIT 32.0f
#define FATOR_NUMERADOR   5.0f
#define FATOR_DENOMINADOR 9.0f

float celsius(float fahr);

int main(void)
{
    float fahr = 0.0f;

    printf("Digite a temperatura em graus Fahrenheit: ");
    if (scanf("%f", &fahr) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    printf("%.2f F = %.2f C\n", fahr, celsius(fahr));
    return EXIT_SUCCESS;
}

/* Converte graus Fahrenheit para graus Celsius. */
float celsius(float fahr)
{
    return (fahr - OFFSET_FAHRENHEIT) * FATOR_NUMERADOR / FATOR_DENOMINADOR;
}
