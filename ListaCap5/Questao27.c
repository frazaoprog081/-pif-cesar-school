/*
 * Questão 27 - Conversor de temperaturas modular
 */
#include <stdio.h>
#include <stdlib.h>

#define OFFSET_KELVIN        273.15f
#define OFFSET_FAHRENHEIT     32.0f
#define FATOR_FAHRENHEIT       1.8f   /* 9 / 5 */

/* Menor temperatura possível em cada escala (zero absoluto). */
#define MIN_CELSIUS    (-273.15f)
#define MIN_FAHRENHEIT (-459.67f)
#define MIN_KELVIN       0.0f

enum {
    OPCAO_C_PARA_F = 1,
    OPCAO_C_PARA_K = 2,
    OPCAO_F_PARA_C = 3,
    OPCAO_K_PARA_C = 4
};

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);
void exibeMenu(void);
int abaixoDoZeroAbsoluto(int opcao, float temperatura);

int main(void)
{
    int opcao = 0;
    float temperatura = 0.0f;

    exibeMenu();
    if (scanf("%d", &opcao) != 1 || opcao < OPCAO_C_PARA_F || opcao > OPCAO_K_PARA_C) {
        fprintf(stderr, "Opcao invalida.\n");
        return EXIT_FAILURE;
    }

    printf("Digite a temperatura: ");
    if (scanf("%f", &temperatura) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }
    if (abaixoDoZeroAbsoluto(opcao, temperatura)) {
        fprintf(stderr, "Temperatura abaixo do zero absoluto.\n");
        return EXIT_FAILURE;
    }

    switch (opcao) {
        case OPCAO_C_PARA_F:
            printf("%.2f C = %.2f F\n", temperatura, celsiusParaFahrenheit(temperatura));
            break;
        case OPCAO_C_PARA_K:
            printf("%.2f C = %.2f K\n", temperatura, celsiusParaKelvin(temperatura));
            break;
        case OPCAO_F_PARA_C:
            printf("%.2f F = %.2f C\n", temperatura, fahrenheitParaCelsius(temperatura));
            break;
        case OPCAO_K_PARA_C:
            printf("%.2f K = %.2f C\n", temperatura, kelvinParaCelsius(temperatura));
            break;
    }

    return EXIT_SUCCESS;
}

float celsiusParaFahrenheit(float c) { return c * FATOR_FAHRENHEIT + OFFSET_FAHRENHEIT; }
float celsiusParaKelvin(float c)     { return c + OFFSET_KELVIN; }
float fahrenheitParaCelsius(float f) { return (f - OFFSET_FAHRENHEIT) / FATOR_FAHRENHEIT; }
float kelvinParaCelsius(float k)     { return k - OFFSET_KELVIN; }

void exibeMenu(void)
{
    printf("===== CONVERSOR DE TEMPERATURAS =====\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma opcao: ");
}

/* Verifica se a temperatura informada existe na escala de origem. */
int abaixoDoZeroAbsoluto(int opcao, float temperatura)
{
    switch (opcao) {
        case OPCAO_C_PARA_F:
        case OPCAO_C_PARA_K:
            return temperatura < MIN_CELSIUS;
        case OPCAO_F_PARA_C:
            return temperatura < MIN_FAHRENHEIT;
        case OPCAO_K_PARA_C:
            return temperatura < MIN_KELVIN;
        default:
            return 0;
    }
}
