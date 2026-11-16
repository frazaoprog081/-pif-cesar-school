/*
 * Questão 15 - Média ponderada e situação do aluno
 * Pesos: nota 1 = 2, nota 2 = 3, nota 3 = 5 (soma dos pesos = 10).
 */
#include <stdio.h>
#include <stdlib.h>

#define PESO_N1 2.0f
#define PESO_N2 3.0f
#define PESO_N3 5.0f
#define SOMA_PESOS (PESO_N1 + PESO_N2 + PESO_N3)

#define NOTA_MINIMA          0.0f
#define NOTA_MAXIMA         10.0f
#define MEDIA_APROVACAO      5.0f
#define MEDIA_RECUPERACAO    3.0f

float mediaPonderada(float n1, float n2, float n3);
void exibeSituacao(float media);
int notaValida(float nota);

int main(void)
{
    float n1 = 0.0f;
    float n2 = 0.0f;
    float n3 = 0.0f;

    printf("Digite as tres notas (0 a 10) separadas por espaco: ");
    if (scanf("%f %f %f", &n1, &n2, &n3) != 3) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }
    if (!notaValida(n1) || !notaValida(n2) || !notaValida(n3)) {
        fprintf(stderr, "As notas devem estar entre 0 e 10.\n");
        return EXIT_FAILURE;
    }

    float media = mediaPonderada(n1, n2, n3);
    printf("Media ponderada: %.2f\n", media);
    exibeSituacao(media);

    return EXIT_SUCCESS;
}

float mediaPonderada(float n1, float n2, float n3)
{
    return (n1 * PESO_N1 + n2 * PESO_N2 + n3 * PESO_N3) / SOMA_PESOS;
}

/* Procedimento: só imprime a situação, não devolve valor. */
void exibeSituacao(float media)
{
    if (media >= MEDIA_APROVACAO) {
        printf("Situacao: Aprovado\n");
    } else if (media >= MEDIA_RECUPERACAO) {
        /* Aqui 3.0 <= media < 5.0 (cobre também valores como 4.95). */
        printf("Situacao: Em Recuperacao\n");
    } else {
        printf("Situacao: Reprovado\n");
    }
}

int notaValida(float nota)
{
    return (nota >= NOTA_MINIMA && nota <= NOTA_MAXIMA);
}
