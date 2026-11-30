
**Questão 01. Associação do else em Decisões Aninhadas (Cap. 4) — Analise o trecho de código a seguir e assinale a alternativa que apresenta a saída exata gerada no console:**

```c
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```

a) X e, em seguida, Z.
b) Y e, em seguida, Z.
c) Apenas Z.
d) X, Y e Z.

**Resposta: alternativa b) Y e, em seguida, Z.**
O `else` sempre se associa ao `if` mais próximo que ainda não possui `else`, independente da indentação. Por isso ele pertence ao `if (b > 5)`. Como `a > 5` é verdadeiro (8 > 5), o programa entra no `if` interno, mas `b > 5` é falso (3 > 5), então executa o `else` e imprime "Y". Em seguida, o `printf("Z\n")` está fora dos ifs e sempre é executado.
Boa prática: usar sempre chaves `{ }`, mesmo com uma única instrução, para evitar essa ambiguidade.

---

**Questão 02. Fall-Through no switch-case (Cap. 4) — Considerando o código abaixo, qual é o valor impresso para a variável t?**

```c
int op = 2, t = 0;
switch (op) {
    case 1: t += 1;
    case 2: t += 2;
    case 3: t += 3; break;
    case 4: t += 4;
}
printf("%d\n", t);
```

a) 2
b) 3
c) 5
d) 9

**Resposta: alternativa c) 5.**
Com `op = 2` o fluxo entra no `case 2`, e como não há `break` ali, continua executando o `case 3` (fall-through). Logo: t = 0 + 2 = 2, depois t = 2 + 3 = 5, e então o `break` encerra o switch.

---

**Questão 05. Passagem de Parâmetros por Valor (Cap. 5) — Observe o programa abaixo e assinale o que será exibido na tela:**

```c
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}
int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

a) 7 3
b) 3 3
c) 7 7
d) 3 7

**Resposta: alternativa d) 3 7.**
Em C os parâmetros são passados por valor, ou seja, a função `troca` recebe apenas cópias de `x` e `y`. A troca acontece somente nas variáveis locais `a` e `b`, e os valores originais da `main` não são alterados. Para trocar de verdade seria necessário passar ponteiros.

---

**Questão 06. Rastreamento de Função Recursiva (Cap. 5) — Considere a função recursiva a seguir. Qual é o valor retornado pela chamada f(4)?**

```c
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

a) 10
b) 24
c) 6
d) 4

**Resposta: alternativa a) 10.**
Rastreando as chamadas: f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1). Como f(1) é o caso base e retorna 1, o resultado é 4 + 3 + 2 + 1 = 10. A função calcula a soma dos números de 1 até n.

---

**Questão 10. Elementos de uma Matriz (Cap. 7) — Dada a matriz abaixo, qual é o valor impresso pelo comando printf?**

```c
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```

a) 12
b) 18
c) 15
d) 45

**Resposta: alternativa c) 15.**
Os índices começam em 0 e são lidos como [linha][coluna]: `m[0][2]` = 3, `m[1][1]` = 5 e `m[2][0]` = 7. Somando, 3 + 5 + 7 = 15 (diagonal secundária da matriz).

---

**Questão 11. Strings e o Terminador Nulo (Cap. 7) — Analise o código abaixo e assinale a saída produzida:**

```c
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

a) 5 PROVA
b) 9 PROVA2026
c) 10 PROVA2026
d) 9 2026

**Resposta: alternativa b) 9 PROVA2026.**
A função `strcat` concatena "2026" ao final de "PROVA", sobrescrevendo o terminador nulo antigo e colocando um novo no final. A string passa a ser "PROVA2026", com 5 + 4 = 9 caracteres, já que `strlen` não conta o `'\0'`. O vetor de 20 posições comporta o resultado sem estouro.
Observação: `strlen` retorna `size_t`, então o formato mais correto seria `%zu`.

---

**Questão 16. Atribuição de Estruturas (Cap. 8) — Observe o código a seguir e assinale a saída gerada:**

```c
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

a) 9 9
b) 1 1
c) 1 9
d) Erro de compilação, pois estruturas não podem ser atribuídas.

**Resposta: alternativa c) 1 9.**
Estruturas podem ser atribuídas com o operador `=`, e todos os campos são copiados. Depois da cópia, `b` é independente de `a`, então alterar `b.x = 9` não afeta `a.x`, que continua valendo 1. A saída é "1 9".

---

**Questão 17. Tamanho de uma União (Cap. 8) — Considere a união abaixo, em um compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?**

```c
typedef union {
    char c[8];
    int i;
    double d;
} Dado;
```

a) 20
b) 16
c) 12
d) 8

**Resposta: alternativa d) 8.**
Em uma `union` todos os membros compartilham o mesmo espaço de memória, então o tamanho é o do maior membro: `char c[8]` ocupa 8 bytes, `int` ocupa 4 e `double` ocupa 8. Portanto `sizeof(Dado)` = 8. Em uma `struct` os tamanhos seriam somados, mas na união não.
