/*
 * Questão 18. Ordem Alfabética
 * Leia três nomes e exiba-os em ordem alfabética. Utilize strcmp() para
 * comparar e strcpy() para trocar o conteúdo das strings (com uma string
 * auxiliar).
 */
#include <stdio.h>
#include <string.h>

int main() {
    char nomes[3][50], aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%49s", nomes[i]);
    }

    /* Bubble sort sobre as strings */
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2 - i; j++)
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {   /* > 0: nomes[j] vem depois */
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }

    printf("\nEm ordem alfabetica:\n");
    for (i = 0; i < 3; i++)
        puts(nomes[i]);
    return 0;
}
