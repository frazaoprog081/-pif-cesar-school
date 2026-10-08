/*Questão 20. Tabela de Caracteres ASCII e Códigos Hexadecimais — Escreva um programa que
utilize um laço for para imprimir a tabela de caracteres da tabela ASCII para os códigos decimais
compreendidos entre 32 e 126 (caracteres imprimíveis). Para cada código, imprima o valor em decimal,
o valor equivalente em hexadecimal (usando o formatador %X) e o próprio caractere visível.*/

#include <stdio.h>

int main() {
    printf("Decimal\tHexadecimal\tCaractere\n");

    for (int code = 32; code <= 126; code++) {
        printf("%d\t0x%X\t\t%c\n", code, code, (char)code);
    }

    return 0;
}