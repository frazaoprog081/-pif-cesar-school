/*
 * Questão 11. Ocupação de um Condomínio (Matriz 3D)
 * Declare int ocup[3][2][4], representando 3 blocos, 2 andares por bloco e
 * 4 apartamentos por andar, em que cada posição guarda o número de moradores.
 * Leia os valores e exiba o total de moradores de cada bloco e o total geral
 * do condomínio.
 */
#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int b, a, ap, totalBloco, totalGeral = 0;

    for (b = 0; b < 3; b++)
        for (a = 0; a < 2; a++)
            for (ap = 0; ap < 4; ap++) {
                printf("Moradores - bloco %d, andar %d, apto %d: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }

    printf("\n");
    for (b = 0; b < 3; b++) {
        totalBloco = 0;
        for (a = 0; a < 2; a++)
            for (ap = 0; ap < 4; ap++)
                totalBloco += ocup[b][a][ap];
        printf("Bloco %d: %d moradores\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }
    printf("Total geral do condominio: %d moradores\n", totalGeral);
    return 0;
}
