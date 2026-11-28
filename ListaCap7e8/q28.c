/*
 * Questão 28. Mini Biblioteca (questão avançada)
 * Crie a estrutura Livro (título, autor, ano e disponível). Armazene até 10
 * livros em um vetor e implemente um menu com as opções: cadastrar livro,
 * listar todos, buscar por título (strcmp), emprestar (marca como
 * indisponível) e devolver. Cada opção deve ser implementada em uma função.
 */
#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[60];
    char autor[40];
    int  ano;
    int  disponivel;   /* 1 = disponível, 0 = emprestado */
} Livro;

/* Protótipos */
void lerLinha(char s[], int tam);
int  lerInteiro(void);
void cadastrar(Livro lib[], int *n);
void listar(Livro lib[], int n);
int  buscar(Livro lib[], int n, char titulo[]);
void buscarTitulo(Livro lib[], int n);
void emprestar(Livro lib[], int n);
void devolver(Livro lib[], int n);

int main() {
    Livro lib[MAX];
    int n = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1 - Cadastrar livro\n2 - Listar todos\n3 - Buscar por titulo\n");
        printf("4 - Emprestar\n5 - Devolver\n0 - Sair\nOpcao: ");
        opcao = lerInteiro();

        switch (opcao) {
            case 1: cadastrar(lib, &n);   break;
            case 2: listar(lib, n);       break;
            case 3: buscarTitulo(lib, n); break;
            case 4: emprestar(lib, n);    break;
            case 5: devolver(lib, n);     break;
            case 0: printf("Ate logo!\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);
    return 0;
}

/* Lê uma linha inteira (aceita espaços) e remove o '\n' */
void lerLinha(char s[], int tam) {
    fgets(s, tam, stdin);
    s[strcspn(s, "\n")] = '\0';
}

/* Lê um inteiro via fgets+sscanf: evita problemas de '\n' sobrando no buffer */
int lerInteiro(void) {
    char linha[30];
    int v = -1;
    lerLinha(linha, sizeof(linha));
    sscanf(linha, "%d", &v);
    return v;
}

/* n vem por ponteiro porque a função precisa alterá-lo */
void cadastrar(Livro lib[], int *n) {
    if (*n == MAX) {
        printf("Biblioteca cheia (maximo %d livros).\n", MAX);
        return;
    }
    printf("Titulo: ");
    lerLinha(lib[*n].titulo, sizeof(lib[*n].titulo));
    printf("Autor: ");
    lerLinha(lib[*n].autor, sizeof(lib[*n].autor));
    printf("Ano: ");
    lib[*n].ano = lerInteiro();
    lib[*n].disponivel = 1;   /* todo livro novo está disponível */
    (*n)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro lib[], int n) {
    int i;
    if (n == 0) { printf("Nenhum livro cadastrado.\n"); return; }
    for (i = 0; i < n; i++)
        printf("%d. %s | %s | %d | %s\n", i + 1, lib[i].titulo, lib[i].autor,
               lib[i].ano, lib[i].disponivel ? "Disponivel" : "Emprestado");
}

/* Devolve o índice do livro com o título informado, ou -1 */
int buscar(Livro lib[], int n, char titulo[]) {
    int i;
    for (i = 0; i < n; i++)
        if (strcmp(lib[i].titulo, titulo) == 0) return i;
    return -1;
}

void buscarTitulo(Livro lib[], int n) {
    char titulo[60];
    int pos;
    printf("Titulo a buscar: ");
    lerLinha(titulo, sizeof(titulo));
    pos = buscar(lib, n, titulo);
    if (pos == -1) printf("Livro nao encontrado.\n");
    else printf("%s | %s | %d | %s\n", lib[pos].titulo, lib[pos].autor, lib[pos].ano,
                lib[pos].disponivel ? "Disponivel" : "Emprestado");
}

void emprestar(Livro lib[], int n) {
    char titulo[60];
    int pos;
    printf("Titulo a emprestar: ");
    lerLinha(titulo, sizeof(titulo));
    pos = buscar(lib, n, titulo);
    if (pos == -1)                printf("Livro nao encontrado.\n");
    else if (!lib[pos].disponivel) printf("Livro ja esta emprestado.\n");
    else { lib[pos].disponivel = 0; printf("Emprestimo registrado.\n"); }
}

void devolver(Livro lib[], int n) {
    char titulo[60];
    int pos;
    printf("Titulo a devolver: ");
    lerLinha(titulo, sizeof(titulo));
    pos = buscar(lib, n, titulo);
    if (pos == -1)               printf("Livro nao encontrado.\n");
    else if (lib[pos].disponivel) printf("Esse livro ja esta disponivel.\n");
    else { lib[pos].disponivel = 1; printf("Devolucao registrada.\n"); }
}
