/*Questão 24. Padrão Visual em X (Diagonais Cruzadas) — Crie um programa em C que solicite uma
dimensão ímpar N (entre 3 e 19). O programa deve utilizar laços aninhados e condicionais lógicas para
desenhar um padrão visual de duas diagonais que se cruzam no centro forming um 'X' com o caractere
'*'. Por exemplo, para N = 5:
* *
* *
*
* *
* * */

#include <stdio.h>

int main() {
    int N;

    do {
        printf("Digite uma dimensao impar N (3 a 19): ");
        scanf("%d", &N);
    } while (N < 3 || N > 19 || N % 2 == 0);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            if (i == j || i + j == N + 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}