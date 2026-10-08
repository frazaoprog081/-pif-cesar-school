/*Questão 17. Estatísticas de Turma (Menor, Maior, Média e Contagem) — Faça um programa para
ler uma sequência de notas de alunos (valores reais de 0.0 a 10.0). A entrada de dados deve ser
encerrada quando o usuário digitar a nota '-1.0'. Ao final, o programa deve exibir: a) Total de alunos
avaliados; b) A maior nota da turma; c) A menor nota da turma; d) A média geral da turma.*/

#include <stdio.h>

int main() {
    double nota, maior, menor, soma = 0.0;
    int total = 0;

    printf("Digite as notas dos alunos (0.0 a 10.0). Digite -1.0 para encerrar:\n");

    while (1) {
        printf("Nota do aluno %d: ", total + 1);
        scanf("%lf", &nota);

        if (nota == -1.0) break;

        if (nota < 0.0 || nota > 10.0) {
            printf("Nota invalida. Tente novamente.\n");
            continue;
        }

        if (total == 0) {
            maior = nota;
            menor = nota;
        } else {
            if (nota > maior) maior = nota;
            if (nota < menor) menor = nota;
        }

        soma += nota;
        total++;
    }

    if (total > 0) {
        printf("\n--- Estatisticas da Turma ---\n");
        printf("a) Total de alunos avaliados: %d\n", total);
        printf("b) Maior nota: %.2f\n", maior);
        printf("c) Menor nota: %.2f\n", menor);
        printf("d) Media geral: %.2f\n", soma / total);
    } else {
        printf("\nNenhuma nota foi informada.\n");
    }

    return 0;
}