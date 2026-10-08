/*Questão 21. Jogo de Adivinhação com Letras Aleatórias e Dicas (rand()) — Desenvolva um jogo
interativo em C que sorteie uma letra minúscula aleatória entre 'a' e 'z' usando a função rand() % 26 +
'a' da biblioteca <stdlib.h>. O programa deve pedir para o usuário adivinhar a letra. A cada tentativa
errada, o programa deve informar se a letra secreta vem antes ou depois da letra digitada no alfabeto.
Quando o usuário acertar, exiba uma mensagem de parabéns e o total de tentativas.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char letra_secreta, palpite;
    int tentativas = 0;

    srand(time(NULL)); 
    letra_secreta = rand() % 26 + 'a';

    printf("Adivinhe a letra minúscula secreta (a-z)!\n\n");

    do {
        printf("Digite o seu palpite: ");
        scanf(" %c", &palpite);
        tentativas++;

        if (palpite < letra_secreta) {
            printf("Dica: A letra secreta vem DEPOIS no alfabeto.\n\n");
        } else if (palpite > letra_secreta) {
            printf("Dica: A letra secreta vem ANTES no alfabeto.\n\n");
        } else {
            printf("\nParabéns! Acertou na letra '%c' em %d tentativas!\n", letra_secreta, tentativas);
        }
    } while (palpite != letra_secreta);

    return 0;
}