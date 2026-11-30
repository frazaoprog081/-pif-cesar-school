/*
 * Questão 12 - Temperaturas da Semana (Vetores) (Cap. 7)
 */
#include <stdio.h>

#define TAM 10

int main(void) {
    float temp[TAM];
    float soma = 0.0f;

    for (int i = 0; i < TAM; i++) {
        printf("Temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];                   /* acumula já na leitura */
    }

    float media = soma / TAM;

    /* Inicializa o maior com o primeiro elemento (e não com 0, que
       falharia se todas as temperaturas fossem negativas). */
    float maior = temp[0];
    int posMaior = 0;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
        if (temp[i] > media)
            acimaMedia++;
    }

    printf("Media: %.2f\n", media);
    printf("Maior: %.2f (dia %d)\n", maior, posMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);
    return 0;
}
