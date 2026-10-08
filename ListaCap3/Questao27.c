/*Questão 27. Simulador de Caixa Eletrônico (Decomposição de Cédulas) — Escreva um programa
que simule o saque de um caixa eletrônico. O usuário informa o valor do saque em reais (número
inteiro positivo). O programa deve calcular e exibir a menor quantidade de cédulas de R$ 100, R$ 50,
R$ 20, R$ 10, R$ 5 e R$ 2 necessárias para compor o valor. Utilize laços de repetição para efetuar as
subtrações sucessivas.*/

#include <stdio.h>

int main() {
    int valor;

    printf("Digite o valor do saque em reais: R$ ");
    scanf("%d", &valor);

    int v = valor;
    int c100 = 0, c50 = 0, c20 = 0, c10 = 0, c5 = 0, c2 = 0;

    // Utilizando laços e subtrações sucessivas
    while (v >= 100) { v -= 100; c100++; }
    while (v >= 50)  { v -= 50;  c50++; }
    while (v >= 20)  { v -= 20;  c20++; }
    while (v >= 10)  { v -= 10;  c10++; }
    while (v >= 5)   { v -= 5;   c5++; }
    while (v >= 2)   { v -= 2;   c2++; }

    printf("\n--- Cédulas Entregues para R$ %d ---\n", valor);
    if (c100 > 0) printf("Notas de R$ 100: %d\n", c100);
    if (c50 > 0)  printf("Notas de R$ 50 : %d\n", c50);
    if (c20 > 0)  printf("Notas de R$ 20 : %d\n", c20);
    if (c10 > 0)  printf("Notas de R$ 10 : %d\n", c10);
    if (c5 > 0)   printf("Notas de R$ 5  : %d\n", c5);
    if (c2 > 0)   printf("Notas de R$ 2  : %d\n", c2);

    if (v > 0) {
        printf("Sobrou R$ %d inviável de sacar com as cédulas disponíveis.\n", v);
    }

    return 0;
}