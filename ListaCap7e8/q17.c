/*
 * Questão 17. Nome Completo
 * Leia o primeiro nome e o sobrenome em duas strings separadas. Use strcpy() e
 * strcat() para montar, em uma terceira string, o nome no formato
 * "Sobrenome, Nome" e exiba-o com puts(), junto com a quantidade de
 * caracteres (strlen()).
 */
#include <stdio.h>
#include <string.h>

int main() {
    char nome[50], sobrenome[50], completo[110];

    printf("Primeiro nome: ");
    scanf("%49s", nome);
    printf("Sobrenome: ");
    scanf("%49s", sobrenome);

    strcpy(completo, sobrenome);   /* começa com o sobrenome */
    strcat(completo, ", ");        /* separador */
    strcat(completo, nome);        /* e termina com o nome */

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));
    return 0;
}
