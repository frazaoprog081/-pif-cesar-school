/*
 * Questão 06. Soma de Matrizes
 * Leia duas matrizes 3x3 de inteiros e armazene a soma delas em uma terceira
 * matriz. Exiba as três matrizes em formato de tabela, com as linhas
 * alinhadas.
 */
#include <stdio.h>

void imprime(int m[3][3]);

int main() {
    int a[3][3], b[3][3], c[3][3];
    int i, j;

    printf("Matriz A:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }

    printf("Matriz B:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }

    /* C = A + B, elemento a elemento */
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("\nA:\n"); imprime(a);
    printf("\nB:\n"); imprime(b);
    printf("\nA + B:\n"); imprime(c);
    return 0;
}

/* %5d reserva 5 colunas por número, mantendo o alinhamento */
void imprime(int m[3][3]) {
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}
