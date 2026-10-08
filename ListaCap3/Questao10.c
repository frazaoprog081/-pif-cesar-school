/*Questão 10. Geração de Múltiplos com Formatação em Colunas — Desenvolva um programa que
determine e exiba no console os 100 primeiros múltiplos inteiros e positivos de 3 (isto é: 3, 6, 9, 12,
...). A saída deve ser formatada organizadamente em colunas contendo 10 números por linha separados
por tabulação (\t).*/  

#include <stdio.h>

int main() {
    int contador = 0;

    printf("Os 100 primeiros multiplos de 3:\n\n");

    for (int i = 1; contador < 100; i++) {
        if (i % 3 == 0) {
            printf("%d\t", i);
            contador++;

            if (contador % 10 == 0) {
                printf("\n"); // Nova linha a cada 10 números
            }
        }
    }

    return 0;
}