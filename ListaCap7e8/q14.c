/*
 * Questão 14. Palíndromo
 * Crie a função int ehPalindromo(char s[]) que devolve 1 se a string for um
 * palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(),
 * leia uma palavra e informe o resultado.
 */
#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) printf("\"%s\" e um palindromo.\n", palavra);
    else                       printf("\"%s\" NAO e um palindromo.\n", palavra);
    return 0;
}

/* Compara o primeiro com o último caractere, o segundo com o penúltimo, etc. */
int ehPalindromo(char s[]) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;   /* achou diferença: não é palíndromo */
        i++;
        j--;
    }
    return 1;
}
