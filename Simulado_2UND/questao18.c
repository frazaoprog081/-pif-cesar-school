/*
 * Questão 18 - Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8)
 */
#include <stdio.h>

#define QTD 4
#define REAJUSTE 1.10f                

typedef struct {
    char  nome[50];
    int   codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario func[QTD];
    float soma = 0.0f;

    for (int i = 0; i < QTD; i++) {
        printf("--- Funcionario %d ---\nNome: ", i + 1);
        scanf(" %49[^\n]", func[i].nome);
        printf("Codigo: ");
        scanf("%d", &func[i].codigo);
        printf("Salario: ");
        scanf("%f", &func[i].salario);
        soma += func[i].salario;
    }

    float media = soma / QTD;

    int iMaior = 0;
    for (int i = 1; i < QTD; i++) {
        if (func[i].salario > func[iMaior].salario)
            iMaior = i;
    }

    printf("\nMaior salario: %s (cod. %d) - R$ %.2f\n",
           func[iMaior].nome, func[iMaior].codigo, func[iMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nReajuste de 10%% para quem ganha abaixo da media:\n");
    for (int i = 0; i < QTD; i++) {
        if (func[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n",
                   func[i].nome, func[i].salario, func[i].salario * REAJUSTE);
        }
    }
    return 0;
}
