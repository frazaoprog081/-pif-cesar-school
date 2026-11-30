/*
 * Questão 15 - Lista de Convidados (Matriz de Strings) (Cap. 7)
 */
#include <stdio.h>
#include <string.h>

#define QTD  5
#define NOME 30

int main(void) {
    char convidados[QTD][NOME];
    char busca[NOME];

    for (int i = 0; i < QTD; i++) {
        printf("Convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]); /* limita a 29 chars + '\0' e aceita espaços */
    }

    printf("Nome a procurar: ");
    scanf(" %29[^\n]", busca);

    int pos = -1;                          /* -1 = não encontrado */
    for (int i = 0; i < QTD && pos == -1; i++) {
        if (strcmp(convidados[i], busca) == 0)   /* 0 significa iguais */
            pos = i + 1;                   /* posição de 1 a 5 */
    }

    if (pos != -1)
        printf("%s esta na lista na posicao %d.\n", busca, pos);
    else
        printf("%s nao esta na lista.\n", busca);
    return 0;
}
