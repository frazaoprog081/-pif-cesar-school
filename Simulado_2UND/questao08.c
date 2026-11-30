/*
 * Questão 08 - Funções Recursivas: Soma de Dígitos e Potência (Cap. 5)
 */
#include <stdio.h>

int  somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int n, base, exp;

    printf("Numero para somar os digitos: ");
    scanf("%d", &n);
    printf("Soma dos digitos de %d = %d\n", n, somaDigitos(n));

    printf("Base e expoente (expoente >= 0): ");
    scanf("%d %d", &base, &exp);
    if (exp < 0) {
        printf("Expoente negativo nao suportado.\n");
        return 1;
    }
    printf("%d ^ %d = %ld\n", base, exp, potencia(base, exp));
    return 0;
}

/* Caso base: n < 10 -> o próprio número é a soma.
   Passo recursivo: último dígito (n % 10) + soma do restante (n / 10). */
int somaDigitos(int n) {
    if (n < 0)
        n = -n;                    /* trata negativos */
    if (n < 10)
        return n;
    return (n % 10) + somaDigitos(n / 10);
}

/* Caso base: qualquer número elevado a 0 é 1.
   Passo recursivo: base^exp = base * base^(exp-1).
   Retorna long para suportar resultados maiores que int. */
long potencia(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * potencia(base, exp - 1);
}
