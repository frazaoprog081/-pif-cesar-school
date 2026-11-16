/*
 * Questão 18 - Potência com recursão (sem usar pow())
 * Atenção: o resultado pode estourar o tipo long para bases/expoentes grandes.
 */
#include <stdio.h>
#include <stdlib.h>

long potencia(int base, int expoente);

int main(void)
{
    int base = 0;
    int expoente = 0;

    printf("Digite a base e o expoente (inteiro >= 0): ");
    if (scanf("%d %d", &base, &expoente) != 2) {
        fprintf(stderr, "Entrada invalida.\n");
        return EXIT_FAILURE;
    }
    if (expoente < 0) {
        fprintf(stderr, "O expoente nao pode ser negativo.\n");
        return EXIT_FAILURE;
    }

    printf("%d elevado a %d = %ld\n", base, expoente, potencia(base, expoente));
    return EXIT_SUCCESS;
}

/*
 * Caso base:       expoente == 0 -> qualquer base elevada a 0 vale 1.
 * Passo recursivo: base^exp = base * base^(exp - 1).
 */
long potencia(int base, int expoente)
{
    if (expoente == 0) {
        return 1;
    }
    return (long)base * potencia(base, expoente - 1);
}
