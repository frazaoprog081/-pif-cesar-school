/*
 * Questão 19. Agenda de Nomes (Matriz de Strings)
 * Declare char nomes[5][30]. Leia 5 nomes e, em seguida, exiba o nome mais
 * longo, o nome mais curto e quantos nomes começam com a mesma letra do
 * primeiro nome digitado.
 * (Obs.: o próprio primeiro nome entra na contagem; a comparação ignora
 * maiúsculas/minúsculas.)
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int i, iMaior = 0, iMenor = 0, mesmaLetra = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        fgets(nomes[i], sizeof(nomes[i]), stdin);     /* fgets aceita nomes com espaço */
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[iMaior])) iMaior = i;
        if (strlen(nomes[i]) < strlen(nomes[iMenor])) iMenor = i;
        if (tolower((unsigned char)nomes[i][0]) == tolower((unsigned char)nomes[0][0]))
            mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[iMaior]);
    printf("Nome mais curto: %s\n", nomes[iMenor]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesmaLetra);
    return 0;
}
