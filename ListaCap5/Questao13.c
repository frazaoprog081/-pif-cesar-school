/*
 * Questão 13 - Calculadora com quatro operações
 * O menu se repete até o usuário escolher 0 (Sair).
 */
#include <stdio.h>
#include <stdlib.h>

enum {
    OPCAO_SAIR = 0,
    OPCAO_SOMA = 1,
    OPCAO_SUBTRACAO = 2,
    OPCAO_MULTIPLICACAO = 3,
    OPCAO_DIVISAO = 4
};

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);
void exibeMenu(void);

int main(void)
{
    int opcao = OPCAO_SAIR;

    do {
        exibeMenu();
        if (scanf("%d", &opcao) != 1) {
            fprintf(stderr, "Entrada invalida.\n");
            return EXIT_FAILURE;
        }

        if (opcao == OPCAO_SAIR) {
            printf("Encerrando a calculadora.\n");
            continue;
        }
        if (opcao < OPCAO_SOMA || opcao > OPCAO_DIVISAO) {
            printf("Opcao invalida! Tente novamente.\n\n");
            continue;
        }

        float a = 0.0f;
        float b = 0.0f;
        printf("Digite os dois operandos separados por espaco: ");
        if (scanf("%f %f", &a, &b) != 2) {
            fprintf(stderr, "Entrada invalida.\n");
            return EXIT_FAILURE;
        }

        switch (opcao) {
            case OPCAO_SOMA:
                printf("Resultado: %.2f\n\n", soma(a, b));
                break;
            case OPCAO_SUBTRACAO:
                printf("Resultado: %.2f\n\n", subtrai(a, b));
                break;
            case OPCAO_MULTIPLICACAO:
                printf("Resultado: %.2f\n\n", multiplica(a, b));
                break;
            case OPCAO_DIVISAO:
                /* A validação fica na main, ANTES de chamar divide(). */
                if (b == 0.0f) {
                    printf("Erro: divisao por zero nao e permitida.\n\n");
                } else {
                    printf("Resultado: %.2f\n\n", divide(a, b));
                }
                break;
        }
    } while (opcao != OPCAO_SAIR);

    return EXIT_SUCCESS;
}

float soma(float a, float b)       { return a + b; }
float subtrai(float a, float b)    { return a - b; }
float multiplica(float a, float b) { return a * b; }
float divide(float a, float b)     { return a / b; }

void exibeMenu(void)
{
    printf("===== CALCULADORA =====\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
}
