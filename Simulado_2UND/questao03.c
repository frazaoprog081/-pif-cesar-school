/*
 * Questão 03 - Controle de Ingressos de Cinema (Cap. 4)
 */
#include <stdio.h>

#define PRECO_INGRESSO 40.0f   /* constantes nomeadas evitam "números mágicos" */
#define QUARTA_FEIRA   4       /* 1 = Domingo ... 7 = Sábado */

int main(void) {
    int idade, dia;
    float valor = PRECO_INGRESSO;

    printf("Idade do cliente: ");
    scanf("%d", &idade);
    printf("Dia da semana (1=Domingo ... 7=Sabado): ");
    scanf("%d", &dia);

    /* Validação de entrada antes de processar */
    if (idade < 0 || dia < 1 || dia > 7) {
        printf("Entrada invalida.\n");
        return 1;
    }

    /* Um único if com OU lógico garante que o desconto seja aplicado
       uma só vez (não acumulativo), em vez de dois ifs separados. */
    if (idade < 12 || idade > 60 || dia == QUARTA_FEIRA) {
        valor = PRECO_INGRESSO / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);
    return 0;
}
