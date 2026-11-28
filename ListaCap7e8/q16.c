/*
 * Questão 16. Autenticação de Usuário
 * O sistema possui a senha "c@esar2026". Peça a senha ao usuário, com no
 * máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso liberado"
 * ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6
 * caracteres, avise com strlen() sem contar como tentativa.
 */
#include <stdio.h>
#include <string.h>

int main() {
    const char senhaCorreta[] = "c@esar2026";
    char tentativa[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3 && !liberado) {
        printf("Senha: ");
        scanf("%49s", tentativa);

        /* Senha curta: avisa e volta sem consumir tentativa */
        if (strlen(tentativa) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }

        tentativas++;   /* só conta quando passou da checagem de tamanho */

        if (strcmp(tentativa, senhaCorreta) == 0)   /* strcmp devolve 0 se iguais */
            liberado = 1;
        else
            printf("Senha incorreta. Tentativa %d de 3.\n", tentativas);
    }

    if (liberado) printf("Acesso liberado\n");
    else          printf("Acesso bloqueado\n");
    return 0;
}
