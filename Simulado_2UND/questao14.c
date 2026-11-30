/*
 * Questão 14 - Cifra de César (Cap. 7)
 */
#include <stdio.h>
#include <string.h>

#define MAX 256
#define LETRAS 26

int main(void) {
    char msg[MAX];
    int k;

    printf("Mensagem (maiusculas): ");
    fgets(msg, MAX, stdin);
    msg[strcspn(msg, "\n")] = '\0';        /* remove o '\n' lido pelo fgets */

    printf("Deslocamento k: ");
    scanf("%d", &k);

    /* Normaliza k para 0..25; o 2º "% LETRAS" trata k negativo. */
    k = ((k % LETRAS) + LETRAS) % LETRAS;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            /* posição no alfabeto (0..25) + k, com volta circular */
            msg[i] = 'A' + (msg[i] - 'A' + k) % LETRAS;
        }
        /* demais caracteres (espaços, pontuação) permanecem iguais */
    }

    puts(msg);
    return 0;
}
