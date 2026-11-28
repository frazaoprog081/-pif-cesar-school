/*
 * Questão 15. Minhas Próprias Funções de String
 * Sem usar as funções de string.h, implemente int meuStrlen(char s[]),
 * void inverte(char s[]), que inverte a string no próprio vetor, e
 * void removeChar(char s[], int pos), que remove o caractere da posição pos
 * deslocando os seguintes para a esquerda. Teste as três na main() com uma
 * string lida pelo usuário.
 */
#include <stdio.h>

int  meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char s[100];
    int pos, n, i;

    printf("Digite uma string: ");
    fgets(s, sizeof(s), stdin);

    /* Remove o '\n' sem usar string.h */
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == '\n') s[i] = '\0';

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    printf("Posicao a remover (0 a %d): ", meuStrlen(s) - 1);
    scanf("%d", &pos);
    n = meuStrlen(s);
    if (pos < 0 || pos >= n) {
        printf("Posicao invalida!\n");
    } else {
        removeChar(s, pos);
        printf("Apos remover: %s\n", s);
    }
    return 0;
}

/* Conta caracteres até encontrar o terminador '\0' */
int meuStrlen(char s[]) {
    int n = 0;
    while (s[n] != '\0') n++;
    return n;
}

/* Troca os extremos e vai em direção ao meio */
void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    char aux;
    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

/* Copia cada caractere seguinte uma posição para a esquerda (inclui o '\0') */
void removeChar(char s[], int pos) {
    int i;
    for (i = pos; s[i] != '\0'; i++)
        s[i] = s[i + 1];
}
