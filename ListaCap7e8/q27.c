/*
 * Questão 27. Dado Genérico com Union
 * Defina typedef union { int i; float f; char c; } Valor e a estrutura
 * Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE) e um
 * campo Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os
 * usando o campo correto. Exiba também sizeof(Valor) e explique em um
 * comentário por que é esse o tamanho.
 */
#include <stdio.h>

typedef union { int i; float f; char c; } Valor;
typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo  tipo;    /* diz qual campo da union está "valendo" */
    Valor valor;
} Registro;

int main() {
    Registro regs[3];
    int i, escolha;

    for (i = 0; i < 3; i++) {
        printf("\nRegistro %d - tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ", i + 1);
        scanf("%d", &escolha);
        regs[i].tipo = (Tipo)escolha;

        switch (regs[i].tipo) {
            case INTEIRO:
                printf("Valor inteiro: ");
                scanf("%d", &regs[i].valor.i);
                break;
            case REAL:
                printf("Valor real: ");
                scanf("%f", &regs[i].valor.f);
                break;
            case CARACTERE:
                printf("Caractere: ");
                scanf(" %c", &regs[i].valor.c);   /* espaço antes do %c ignora o '\n' pendente */
                break;
            default:
                printf("Tipo invalido; registro tratado como inteiro 0.\n");
                regs[i].tipo = INTEIRO;
                regs[i].valor.i = 0;
        }
    }

    /* Lê somente o campo correspondente ao tipo guardado */
    printf("\n--- Registros ---\n");
    for (i = 0; i < 3; i++) {
        printf("Registro %d: ", i + 1);
        switch (regs[i].tipo) {
            case INTEIRO:   printf("%d\n",   regs[i].valor.i); break;
            case REAL:      printf("%.2f\n", regs[i].valor.f); break;
            case CARACTERE: printf("%c\n",   regs[i].valor.c); break;
        }
    }

    /* sizeof(Valor) = 4 bytes (na maioria dos sistemas).
       Em uma union todos os membros compartilham o MESMO espaço de memória,
       então o tamanho da union é o do seu maior membro: int e float ocupam
       4 bytes cada e char ocupa 1. Logo, 4. (Numa struct seria a soma.) */
    printf("\nsizeof(Valor) = %d bytes\n", (int)sizeof(Valor));
    return 0;
}
