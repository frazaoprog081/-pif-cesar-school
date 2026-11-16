/*
 * Questão 28 - Caixa simples de mercadinho
 */
#include <stdio.h>
#include <stdlib.h>

#define DESCONTO_A_VISTA 0.10f   /* 10% */

enum {
    PAGAMENTO_A_VISTA = 1,
    PAGAMENTO_A_PRAZO = 2
};

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main(void)
{
    float preco = 0.0f;
    int quantidade = 0;
    int pagamento = 0;
    float pago = 0.0f;

    printf("Preco unitario (R$): ");
    if (scanf("%f", &preco) != 1 || preco <= 0.0f) {
        fprintf(stderr, "Preco invalido.\n");
        return EXIT_FAILURE;
    }

    printf("Quantidade: ");
    if (scanf("%d", &quantidade) != 1 || quantidade <= 0) {
        fprintf(stderr, "Quantidade invalida.\n");
        return EXIT_FAILURE;
    }

    printf("Forma de pagamento (%d - a vista com 10%% de desconto, %d - a prazo): ",
           PAGAMENTO_A_VISTA, PAGAMENTO_A_PRAZO);
    if (scanf("%d", &pagamento) != 1 ||
        (pagamento != PAGAMENTO_A_VISTA && pagamento != PAGAMENTO_A_PRAZO)) {
        fprintf(stderr, "Forma de pagamento invalida.\n");
        return EXIT_FAILURE;
    }

    float subtotal = calculaSubtotal(preco, quantidade);
    float total = aplicaDesconto(subtotal, pagamento);

    printf("Valor pago (R$): ");
    if (scanf("%f", &pago) != 1) {
        fprintf(stderr, "Valor pago invalido.\n");
        return EXIT_FAILURE;
    }

    printf("\nSubtotal:      R$ %.2f\n", subtotal);
    printf("Total a pagar: R$ %.2f\n", total);

    if (pago < total) {
        printf("Valor insuficiente: faltam R$ %.2f\n", total - pago);
        return EXIT_FAILURE;
    }
    printf("Troco:         R$ %.2f\n", calculaTroco(total, pago));

    return EXIT_SUCCESS;
}

float calculaSubtotal(float preco, int quantidade)
{
    return preco * (float)quantidade;
}

/* Aplica 10% de desconto apenas para pagamento à vista. */
float aplicaDesconto(float valor, int opcaoPagamento)
{
    if (opcaoPagamento == PAGAMENTO_A_VISTA) {
        return valor * (1.0f - DESCONTO_A_VISTA);
    }
    return valor;
}

float calculaTroco(float total, float pago)
{
    return pago - total;
}
