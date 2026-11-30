/*
 * Questão 09 - Índice de Massa Corporal com Funções (Cap. 5)
 */
#include <stdio.h>

float calculaIMC(float peso, float altura);
void  classificaIMC(float imc);

int main(void) {
    float peso, altura;

    printf("Peso (kg): ");
    scanf("%f", &peso);
    printf("Altura (m): ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {        /* evita divisão por zero */
        printf("Valores invalidos.\n");
        return 1;
    }

    float imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);
    return 0;
}

/* Função pura: só calcula e retorna, sem imprimir nada. */
float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

/* Usa faixas contíguas (< 18.5, < 25, < 30, resto) em vez de
   "até 24.9": assim valores como 24.95 não caem num "buraco". */
void classificaIMC(float imc) {
    if (imc < 18.5f)
        printf("Abaixo do peso\n");
    else if (imc < 25.0f)
        printf("Peso normal\n");
    else if (imc < 30.0f)
        printf("Sobrepeso\n");
    else
        printf("Obesidade\n");
}
