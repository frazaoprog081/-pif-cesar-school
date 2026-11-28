/*
 * Questão 10. Gerador de Jogos de Loteria
 * Declare int jogos[JOGOS][6] com #define JOGOS 5. Gere, para cada linha, 6
 * dezenas aleatórias entre 1 e 60 usando rand()%60+1, garantindo que não haja
 * dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos, um por
 * linha.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5

int main() {
    int jogos[JOGOS][6];
    int i, j, k, dezena, repetida;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        for (j = 0; j < 6; j++) {
            /* Sorteia até obter uma dezena que ainda não está no jogo */
            do {
                dezena = rand() % 60 + 1;
                repetida = 0;
                for (k = 0; k < j; k++)          /* compara só com as já sorteadas */
                    if (jogos[i][k] == dezena) repetida = 1;
            } while (repetida);
            jogos[i][j] = dezena;
        }
    }

    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (j = 0; j < 6; j++) printf("%02d ", jogos[i][j]);
        printf("\n");
    }
    return 0;
}
