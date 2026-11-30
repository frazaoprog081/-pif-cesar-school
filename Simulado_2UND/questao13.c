/*
 * Questão 13 - Vendas por Loja e Produto (Matriz) (Cap. 7)
 */
#include <stdio.h>

#define LOJAS    4
#define PRODUTOS 3

int main(void) {
    int vendas[LOJAS][PRODUTOS];
    int totalProduto[PRODUTOS] = {0};      /* inicializado com zeros */

    for (int i = 0; i < LOJAS; i++) {
        for (int j = 0; j < PRODUTOS; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
            totalProduto[j] += vendas[i][j];   /* total da rede por produto */
        }
    }

    /* Total por loja = soma de cada linha */
    for (int i = 0; i < LOJAS; i++) {
        int totalLoja = 0;
        for (int j = 0; j < PRODUTOS; j++)
            totalLoja += vendas[i][j];
        printf("Total da loja %d: %d\n", i + 1, totalLoja);
    }

    /* Produto mais vendido = maior soma de coluna */
    int melhor = 0;
    for (int j = 1; j < PRODUTOS; j++) {
        if (totalProduto[j] > totalProduto[melhor])
            melhor = j;
    }
    printf("Produto mais vendido: %d (%d unidades)\n",
           melhor + 1, totalProduto[melhor]);
    return 0;
}
