/*
 * Questão 09. Notas por Aluno e por Prova
 * Use uma matriz float notas[5][4] (5 alunos, 4 provas) e as funções
 * void lerNotas(float m[][4], int alunos),
 * float mediaAluno(float m[][4], int aluno) e
 * float mediaProva(float m[][4], int alunos, int prova).
 * Na main(), leia as notas e exiba a média de cada aluno e a média de cada
 * prova.
 */
#include <stdio.h>

void  lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main() {
    float notas[5][4];
    int i;

    lerNotas(notas, 5);

    printf("\n--- Media de cada aluno ---\n");
    for (i = 0; i < 5; i++)
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));

    printf("\n--- Media de cada prova ---\n");
    for (i = 0; i < 4; i++)
        printf("Prova %d: %.2f\n", i + 1, mediaProva(notas, 5, i));
    return 0;
}

/* Em parâmetros de matriz, só a 1ª dimensão pode ficar vazia */
void lerNotas(float m[][4], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++)
        for (j = 0; j < 4; j++) {
            printf("Aluno %d, prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
}

/* Média de uma linha da matriz (um aluno em todas as provas) */
float mediaAluno(float m[][4], int aluno) {
    float soma = 0;
    int j;
    for (j = 0; j < 4; j++) soma += m[aluno][j];
    return soma / 4;
}

/* Média de uma coluna da matriz (uma prova para todos os alunos) */
float mediaProva(float m[][4], int alunos, int prova) {
    float soma = 0;
    int i;
    for (i = 0; i < alunos; i++) soma += m[i][prova];
    return soma / alunos;
}
