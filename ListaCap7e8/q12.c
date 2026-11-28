/*
 * Questão 12. Jogo da Velha (questão avançada)
 * Represente o tabuleiro com uma matriz char tab[3][3] iniciada com espaços.
 * Dois jogadores (X e O) se alternam informando linha e coluna (de 0 a 2),
 * rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada,
 * imprima o tabuleiro e use uma função para verificar se houve vencedor
 * (linha, coluna ou diagonal) ou empate.
 */
#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]);
char verifica(char tab[3][3]);

int main() {
    char tab[3][3];
    char jogador = 'X', resultado = ' ';
    int i, j, lin, col;

    /* Tabuleiro inicia vazio (espaços) */
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            tab[i][j] = ' ';

    imprimeTabuleiro(tab);

    while (resultado == ' ') {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &lin, &col) != 2) {   /* entrada inválida: encerra */
            printf("Entrada invalida. Encerrando.\n");
            return 1;
        }

        /* Rejeita fora do tabuleiro ou posição ocupada */
        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro!\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada!\n");
            continue;
        }

        tab[lin][col] = jogador;
        imprimeTabuleiro(tab);
        resultado = verifica(tab);

        if (resultado == ' ')                      /* jogo continua: troca o jogador */
            jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (resultado == 'E') printf("Empate!\n");
    else                  printf("Jogador %c venceu!\n", resultado);
    return 0;
}

void imprimeTabuleiro(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

/* Retorna 'X' ou 'O' se alguém venceu, 'E' se deu empate e ' ' se o jogo continua */
char verifica(char tab[3][3]) {
    int i, j, vazio = 0;

    for (i = 0; i < 3; i++) {
        /* linha i */
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        /* coluna i */
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }
    /* diagonais */
    if (tab[1][1] != ' ' &&
        ((tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) ||
         (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])))
        return tab[1][1];

    /* Ainda há casa vazia? */
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (tab[i][j] == ' ') vazio = 1;

    return vazio ? ' ' : 'E';
}
