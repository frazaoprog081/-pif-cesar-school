/*
 * Questão 04 - Análise de Empréstimo Pessoal (Cap. 4)
 */
#include <stdio.h>

#define IDADE_MIN   18
#define IDADE_MAX   70
#define RENDA_MIN   2000.0f
#define FATOR_LIMITE 10      /* valor máximo = 10 x renda */

int main(void) {
    int idade;
    float renda, valor;

    printf("Idade: ");
    scanf("%d", &idade);
    printf("Renda mensal (R$): ");
    scanf("%f", &renda);
    printf("Valor solicitado (R$): ");
    scanf("%f", &valor);

    /* Guardamos as condições em variáveis com nomes que explicam a regra:
       o código fica legível e cada regra é testada uma única vez. */
    int idadeOk = (idade >= IDADE_MIN && idade <= IDADE_MAX);
    int rendaOk = (renda >= RENDA_MIN);
    int valorOk = (valor <= FATOR_LIMITE * renda);

    if (idadeOk && rendaOk) {
        if (valorOk)
            printf("Emprestimo aprovado!\n");
        else
            printf("Valor acima do limite permitido.\n");
    } else {
        printf("Emprestimo negado.\n");
    }
    return 0;
}
