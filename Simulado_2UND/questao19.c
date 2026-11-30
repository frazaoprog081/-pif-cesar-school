/*
 * Questão 19 - Níveis de Acesso com Enumeração (Cap. 8)
 */
#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;   /* USUARIO=2, ADMIN=3 */

typedef struct {
    char  nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int n;                                 /* lê como int e converte depois */

    printf("Nome: ");
    scanf(" %49[^\n]", u.nome);
    printf("Nivel (1=Visitante, 2=Usuario, 3=Admin): ");
    scanf("%d", &n);
    u.nivel = (Nivel)n;

    printf("Permissoes de %s: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;                         /* break evita o fall-through */
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:                           /* cobre qualquer valor inválido */
            printf("nivel invalido\n");
    }
    return 0;
}
