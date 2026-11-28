/*
 * Questão 05. Funções que Recebem Vetores
 * Crie as funções int somaVetor(int v[], int n), int maiorValor(int v[], int n)
 * e int buscaValor(int v[], int n, int x), esta última devolvendo a posição da
 * primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8
 * inteiros, chame as três funções e exiba os resultados.
 */
#include <stdio.h>

/* Protótipos */
int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int v[8], i, x, pos;

    for (i = 0; i < 8; i++) {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }

    printf("Valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));

    pos = buscaValor(v, 8, x);
    if (pos == -1) printf("Valor %d nao encontrado.\n", x);
    else           printf("Valor %d encontrado na posicao %d.\n", x, pos);
    return 0;
}

/* Soma todos os elementos */
int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) soma += v[i];
    return soma;
}

/* Devolve o maior elemento */
int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++)
        if (v[i] > maior) maior = v[i];
    return maior;
}

/* Devolve a posição da primeira ocorrência de x, ou -1 */
int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++)
        if (v[i] == x) return i;   /* para na primeira ocorrência */
    return -1;
}
