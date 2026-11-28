/*
 * Questão 24. Controle de Dieta
 * Crie a estrutura Dieta com o nome do alimento, o peso da porção (g) e o
 * número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a
 * lista, o total de calorias da refeição e o alimento mais calórico.
 */
#include <stdio.h>
#include <string.h>

typedef struct {
    char  alimento[40];
    float peso;       /* em gramas */
    float calorias;
} Dieta;

int main() {
    Dieta refeicao[5];
    int i, iMaior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        printf("--- Alimento %d ---\n", i + 1);
        printf("Nome: ");
        if (i == 0) {
            /* nada a limpar: ainda não houve scanf */
        } else {
            getchar();   /* consome o '\n' deixado pelo scanf anterior */
        }
        fgets(refeicao[i].alimento, sizeof(refeicao[i].alimento), stdin);
        refeicao[i].alimento[strcspn(refeicao[i].alimento, "\n")] = '\0';
        printf("Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%f", &refeicao[i].calorias);

        total += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[iMaior].calorias) iMaior = i;
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso(g)", "Calorias");
    for (i = 0; i < 5; i++)
        printf("%-20s %10.1f %10.1f\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);

    printf("\nTotal de calorias da refeicao: %.1f\n", total);
    printf("Alimento mais calorico: %s (%.1f kcal)\n",
           refeicao[iMaior].alimento, refeicao[iMaior].calorias);
    return 0;
}
