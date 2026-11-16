/*
 * Questão 22 - Biblioteca de áreas com arquivo de cabeçalho
 * Compile na mesma pasta de areas.h:  gcc q22_biblioteca_areas.c -o q22
 */
#include <stdio.h>
#include <stdlib.h>
#include "areas.h"   /* aspas: procura primeiro na pasta do projeto */

int main(void)
{
    double raio = 0.0;
    double base = 0.0;
    double altura = 0.0;

    printf("Digite o raio do circulo: ");
    if (scanf("%lf", &raio) != 1 || raio < 0.0) {
        fprintf(stderr, "Raio invalido.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a base e a altura (retangulo e triangulo): ");
    if (scanf("%lf %lf", &base, &altura) != 2 || base < 0.0 || altura < 0.0) {
        fprintf(stderr, "Base/altura invalidas.\n");
        return EXIT_FAILURE;
    }

    printf("\nArea do circulo:    %.2f\n", A_CIRC(raio));
    printf("Area do retangulo:  %.2f\n", A_RET(base, altura));
    printf("Area do triangulo:  %.2f\n", A_TRI(base, altura));

    return EXIT_SUCCESS;
}
