/*
 * Questão 07. Diagonais da Matriz
 * Preencha uma matriz 4x4 com valores aleatórios entre 1 e 20. Exiba a
 * matriz, a soma da diagonal principal, a soma da diagonal secundária e a
 * soma dos elementos acima da diagonal principal.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main() {
    int m[N][N];
    int i, j, principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (i == j)         principal  += m[i][j];  /* diagonal principal */
            if (i + j == N - 1) secundaria += m[i][j];  /* diagonal secundária */
            if (j > i)          acima      += m[i][j];  /* acima da principal */
        }
    }

    printf("\nSoma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundaria: %d\n", secundaria);
    printf("Soma acima da diagonal principal: %d\n", acima);
    return 0;
}
