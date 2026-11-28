/*
 * Questão 03. Frequência de Valores
 * Preencha um vetor de 30 posições com números aleatórios entre 1 e 6
 * (simulando 30 lançamentos de um dado, com rand()%6+1). Use um segundo
 * vetor de 6 posições para contar quantas vezes cada face apareceu e imprima
 * o resultado no formato "Face 1: X vezes".
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int lancamentos[30];
    int freq[6] = {0};   /* freq[0] = face 1, ..., freq[5] = face 6 */
    int i;

    srand(time(NULL));   /* semente diferente a cada execução */

    for (i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        freq[lancamentos[i] - 1]++;   /* face f vai para o índice f-1 */
    }

    for (i = 0; i < 6; i++)
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    return 0;
}
