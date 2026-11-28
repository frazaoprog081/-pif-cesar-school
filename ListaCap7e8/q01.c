/*
 * Questão 01. Notas da Turma
 * Declare #define TAM 10 e um vetor de float. Leia as notas de TAM alunos e
 * exiba a média da turma, a maior nota, a menor nota e quantos alunos
 * ficaram com nota acima da média.
 */
#include <stdio.h>

#define TAM 10

int main() {
    float notas[TAM];
    float soma = 0, media, maior, menor;
    int i, acimaDaMedia = 0;

    /* Leitura das notas e acúmulo da soma */
    for (i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    media = soma / TAM;

    /* Maior e menor: começam com o primeiro elemento */
    maior = menor = notas[0];
    for (i = 0; i < TAM; i++) {
        if (notas[i] > maior) maior = notas[i];
        if (notas[i] < menor) menor = notas[i];
        if (notas[i] > media) acimaDaMedia++;   /* só dá pra contar após ter a média */
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acimaDaMedia);
    return 0;
}
