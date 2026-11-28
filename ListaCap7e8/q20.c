/*
 * Questão 20. Cadastro de Aluno
 * Defina, com typedef struct, o tipo Aluno com nome (string), matrícula (int)
 * e duas notas (float). Leia os dados de um aluno, calcule a média e informe
 * "Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".
 */
#include <stdio.h>
#include <string.h>

typedef struct {
    char  nome[50];
    int   matricula;
    float nota1, nota2;
} Aluno;

int main() {
    Aluno a;
    float media;

    printf("Nome: ");
    fgets(a.nome, sizeof(a.nome), stdin);
    a.nome[strcspn(a.nome, "\n")] = '\0';
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s (matricula %d)\n", a.nome, a.matricula);
    printf("Media: %.2f - ", media);
    if (media >= 7)      printf("Aprovado\n");
    else if (media >= 4) printf("Final\n");        /* entre 4 e 7 */
    else                 printf("Reprovado\n");
    return 0;
}
