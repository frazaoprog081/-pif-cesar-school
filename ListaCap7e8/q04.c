/*
 * Questão 04. Dias Corridos no Ano
 * Inicialize o vetor int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31}.
 * Leia uma data (dia e mês, desconsiderando anos bissextos) e informe quantos
 * dias se passaram desde 1º de janeiro até essa data e quantos dias faltam
 * para o fim do ano.
 */
#include <stdio.h>

int main() {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, i, diaDoAno = 0;

    printf("Digite o dia e o mes (ex: 15 3): ");
    scanf("%d %d", &dia, &mes);

    /* Validação */
    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida!\n");
        return 1;
    }

    /* Soma os dias dos meses completos anteriores + o dia atual */
    for (i = 0; i < mes - 1; i++)
        diaDoAno += dmes[i];
    diaDoAno += dia;   /* 1º de janeiro = dia 1 do ano */

    printf("Dias passados desde 1 de janeiro: %d\n", diaDoAno - 1);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - diaDoAno);
    return 0;
}
