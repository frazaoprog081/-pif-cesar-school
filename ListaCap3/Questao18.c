/*Questão 18. Inversão de Dígitos de um Número Inteiro (Algoritmo Numérico) — Elabore um
programa que solicite ao usuário um número inteiro positivo (ex: 12345) e construa um novo número
inteiro com os dígitos em ordem inversa (ex: 54321). Dica: utilize um laço enquanto o número for maior que zero, extraindo o último dígito com o operador resto (%) e reduzindo o número com a
divisão inteira (/).*/

#include <stdio.h>

int main() {
    int numero, num_original, invertido = 0;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    num_original = numero;

    while (numero > 0) {
        int digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero /= 10;
    }

    printf("O numero %d invertido fica: %d\n", num_original, invertido);
    return 0;
}