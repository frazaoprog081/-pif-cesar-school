/*
 * Questão 26. Pedidos e Status
 * Defina typedef enum { PENDENTE, PAGO, ENTREGUE } Status e a estrutura Pedido
 * (código, valor e status). Leia 6 pedidos em um vetor, mude o status de um
 * pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor
 * total existem em cada status.
 */
#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int    codigo;
    float  valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    const char *nomes[] = {"PENDENTE", "PAGO", "ENTREGUE"};  /* indexado pelo enum */
    int   quantidade[3] = {0};
    float total[3]      = {0};
    int i, codigo, novo, achou = 0;

    for (i = 0; i < 6; i++) {
        printf("--- Pedido %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
        scanf("%d", &novo);
        if (novo < PENDENTE || novo > ENTREGUE) novo = PENDENTE;   /* valor inválido: pendente */
        pedidos[i].status = (Status)novo;
    }

    /* Altera o status de um pedido escolhido pelo usuário */
    printf("\nCodigo do pedido a alterar: ");
    scanf("%d", &codigo);
    for (i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codigo) {
            printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
            scanf("%d", &novo);
            if (novo >= PENDENTE && novo <= ENTREGUE) {
                pedidos[i].status = (Status)novo;
                printf("Status atualizado.\n");
            } else {
                printf("Status invalido. Nada foi alterado.\n");
            }
            achou = 1;
            break;
        }
    }
    if (!achou) printf("Pedido nao encontrado.\n");

    /* Acumula quantidade e valor por status (o status serve de índice) */
    for (i = 0; i < 6; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo ---\n");
    for (i = 0; i < 3; i++)
        printf("%-9s: %d pedido(s), total R$ %.2f\n", nomes[i], quantidade[i], total[i]);
    return 0;
}
