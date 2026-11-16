/*
 * Questão 12 - Procedimento de menu
 */
#include <stdio.h>
#include <stdlib.h>

/* Valores das opções do menu: evitam "números mágicos" no switch. */
enum {
    OPCAO_SAIR = 0,
    OPCAO_CADASTRAR = 1,
    OPCAO_LISTAR = 2,
    OPCAO_REMOVER = 3
};

void exibeMenu(void);

int main(void)
{
    int opcao = 0;

    exibeMenu();

    if (scanf("%d", &opcao) != 1) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }

    switch (opcao) {
        case OPCAO_CADASTRAR:
            printf("Voce escolheu: Cadastrar.\n");
            break;
        case OPCAO_LISTAR:
            printf("Voce escolheu: Listar.\n");
            break;
        case OPCAO_REMOVER:
            printf("Voce escolheu: Remover.\n");
            break;
        case OPCAO_SAIR:
            printf("Saindo do programa...\n");
            break;
        default:
            printf("Opcao invalida!\n");
            break;
    }

    return EXIT_SUCCESS;
}

/* Procedimento: apenas imprime o menu, não devolve valor. */
void exibeMenu(void)
{
    printf("===== MENU =====\n");
    printf("1 - Cadastrar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
}
