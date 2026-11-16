/*
 * Questão 23 - Macro versus função
 */
#include <stdio.h>
#include <stdlib.h>

/* Macro SEM parênteses de proteção (propositalmente errada). */
#define DOBRO(x) x*2

int dobro(int x);

int main(void)
{
    /*
     * Macro: o pré-processador troca o TEXTO, sem avaliar o argumento antes.
     *   DOBRO(2+3)  vira  2+3*2  ->  2 + 6 = 8   (multiplicação tem precedência)
     * Função: o argumento 2+3 é calculado ANTES da chamada (x = 5).
     *   dobro(2+3)  ->  5 * 2 = 10
     */
    printf("Macro sem parenteses: DOBRO(2+3) = %d\n", DOBRO(2 + 3));
    printf("Funcao:               dobro(2+3) = %d\n", dobro(2 + 3));

    /* Correção: #undef remove a definição antiga e definimos a nova com parênteses. */
#undef DOBRO
#define DOBRO(x) ((x) * 2)

    /* Agora vira ((2+3) * 2) = 10, igual ao da função. */
    printf("Macro corrigida:      DOBRO(2+3) = %d\n", DOBRO(2 + 3));

    return EXIT_SUCCESS;
}

int dobro(int x)
{
    return x * 2;
}
