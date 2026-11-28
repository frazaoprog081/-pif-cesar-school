/*
 * Questão 13. Contador de Vogais e Consoantes
 * Leia uma frase com gets() e utilize strlen() para percorrê-la. Exiba a
 * quantidade de vogais, de consoantes e de espaços. Considere letras
 * maiúsculas e minúsculas.
 *
 * OBS: gets() foi removida do padrão C11 por ser insegura (não limita o
 * tamanho da leitura e causa estouro de buffer). Aqui usamos fgets(), que
 * faz o mesmo trabalho de forma segura.
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];
    int i, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';   /* remove o '\n' que o fgets guarda */

    for (i = 0; i < (int)strlen(frase); i++) {
        c = tolower((unsigned char)frase[i]);   /* trata maiúsculas e minúsculas igual */
        if (c == ' ')
            espacos++;
        else if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vogais++;
        else if (c >= 'a' && c <= 'z')          /* letra que não é vogal */
            consoantes++;
    }

    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", vogais, consoantes, espacos);
    return 0;
}
