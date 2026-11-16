 
**Questão 1**  
**Observe o programa abaixo e responda: a) identifique o protótipo, a chamada e a definição da função celsius() e explique o papel de cada etapa; b) qual a função do protótipo para o compilador e o que aconteceria se ele fosse omitido e a função fosse definida depois da main(); c) qual o tipo da função celsius() e por que o tipo é determinado pelo valor retornado e não pelos parâmetros:**  

```c
#include <stdio.h>
float celsius(float);
int main() {
    float c, f = 100.0;
    c = celsius(f);
    printf("Celsius = %.2f\n", c);
    return 0;
}
float celsius(float fahr) {
    return (fahr - 32.0) * 5.0 / 9.0;
}
```

**Resposta:**  
a) O protótipo é "float celsius(float);", que apresenta a função ao compilador (nome, tipo de retorno e tipo dos parâmetros), sem o corpo. A chamada é "c = celsius(f);", que manda executar a função com o argumento f e guarda o valor devolvido em c. A definição é "float celsius(float fahr) { ... }", onde está o código que realmente é executado.  
b) O protótipo permite que o compilador conheça a função antes de encontrar a chamada, para verificar a quantidade e os tipos dos argumentos e saber o tipo do valor devolvido. Sem ele, a função definida depois da main() seria assumida como retornando int e sem verificação de parâmetros (no C89), podendo gerar resultados errados; nos padrões mais novos (C99 em diante) isso gera aviso ou erro de compilação.  
c) O tipo da função é float. O tipo é dado pelo valor retornado porque a chamada funciona como uma expressão (c = celsius(f);), e o compilador precisa saber o tipo dela. Os parâmetros só descrevem as entradas, não o que a chamada produz.  

**Questão 2**  
**Analise os trechos a seguir e responda: a) quantos valores uma função em C pode devolver com return e o que o programador pretendia fazer em calcular(); b) qual o efeito de return; dentro de uma função void e se ele é obrigatório no final; c) reescreva calcular() para retornar só a média e crie outra função para a soma, explicando por que são necessárias duas funções:**  

```c
int calcular(int a, int b, int c) {
    int soma = a + b + c;
    int media = soma / 3;
    return soma, media;
}
void imprime_mensagem(int erro) {
    if (erro < 0) {
        printf("Erro invalido\n");
        return;
    }
    printf("Codigo processado: %d\n", erro);
}
```

**Resposta:**  
a) Uma função em C devolve apenas um valor com o return. O programador queria devolver dois valores (soma e média), mas em "return soma, media;" a vírgula é o operador vírgula: ele avalia "soma", descarta o resultado e devolve somente "media".  
b) O "return;" encerra a função imediatamente e devolve o controle para quem a chamou, sem valor. Assim, quando erro < 0, o segundo printf não é executado. Ele não é obrigatório no final de uma função void, pois ela termina sozinha ao chegar na chave de fechamento.  
c) 

```c
int calcularMedia(int a, int b, int c) {
    return (a + b + c) / 3;
}

int calcularSoma(int a, int b, int c) {
    return a + b + c;
}
```

São necessárias duas funções porque o return só consegue devolver um único valor, então cada resultado precisa da sua própria função.  

**Questão 3**  
**Considere os três protótipos abaixo e responda: a) classifique cada um quanto à existência de parâmetros de entrada e de valor de retorno; b) qual a diferença prática entre uma função com retorno e um procedimento (função void), com um exemplo de cada; c) a chamada x = limpar_tela(); é válida?**  

```c
void exibe_mensagem(char* msg);
int obter_codigo(void);
void limpar_tela(void);
```

**Resposta:**  
a) exibe_mensagem: tem parâmetro (um char*) e não tem retorno.  
   obter_codigo: não tem parâmetro e retorna um int.  
   limpar_tela: não tem parâmetro e não tem retorno.  
b) A função com retorno calcula ou obtém um valor e o devolve para ser usado depois (exemplo: int soma(int a, int b)). O procedimento apenas executa uma ação e não devolve nada (exemplo: void exibeMenu(void), que só imprime o menu).  
c) Não é válida. A função limpar_tela() é void, ou seja, não devolve valor, então não há nada para atribuir a x e o compilador gera erro. O correto é apenas "limpar_tela();".  

**Questão 4**  
**Analise a função recursiva abaixo e responda: a) identifique o caso base e o passo recursivo e diga o que aconteceria sem o caso base; b) faça o rastreamento completo de fatorial(4), mostrando o empilhamento e o desempilhamento; c) explique o que acontece na pilha a cada chamada e por que uma recursão sem caso base pode causar falha:**  

```c
long fatorial(int n) {
    return ((n == 0) ? (long)1 : (long)n * fatorial(n - 1));
}
```

**Resposta:**  
a) O caso base é "n == 0", que devolve 1 sem chamar a função de novo. O passo recursivo é "n * fatorial(n - 1)". Sem o caso base, a função chamaria a si mesma sem parar (fatorial(0), fatorial(-1), fatorial(-2)...) até acabar a memória da pilha.  
b) Empilhamento (as chamadas ficam esperando):  
   fatorial(4) = 4 * fatorial(3)  
   fatorial(3) = 3 * fatorial(2)  
   fatorial(2) = 2 * fatorial(1)  
   fatorial(1) = 1 * fatorial(0)  
   fatorial(0) = caso base, devolve 1  

   Desempilhamento (os valores voltam na ordem inversa):  
   fatorial(0) devolve 1  
   fatorial(1) devolve 1 * 1 = 1  
   fatorial(2) devolve 2 * 1 = 2  
   fatorial(3) devolve 3 * 2 = 6  
   fatorial(4) devolve 4 * 6 = 24  
c) A cada chamada, é criado na pilha de execução um novo registro de ativação, com o parâmetro n, as variáveis locais e o endereço de retorno. Os registros ficam empilhados até as chamadas terminarem, e cada um é removido quando devolve seu valor. Sem caso base, os registros são empilhados indefinidamente, a pilha (que tem tamanho limitado) se esgota (stack overflow) e o programa é encerrado com falha.  

**Questão 5**  
**Analise o código e responda: a) qual será a saída de cada printf e por que SQR e DOBRO se comportam de maneira diferente; b) por que #define não termina com ponto e vírgula e por que se usam identificadores em maiúsculas; c) por que #define PRN (n) printf("%d", n) está incorreto, qual a forma correta e uma diferença entre macro com argumentos e função comum:**  

```c
#define PI 3.14
#define SQR(x) ((x)*(x))
#define DOBRO(x) x*2
int main() {
    printf("%d\n", SQR(2+3));
    printf("%d\n", DOBRO(2+3));
    return 0;
}
```

**Resposta:**  
a) A saída será:  
   25  
   8  

   O pré-processador só troca o texto, sem calcular o argumento antes. SQR(2+3) vira ((2+3)*(2+3)) = 25, porque os parênteses protegem a soma. DOBRO(2+3) vira 2+3*2, e como a multiplicação vem antes da soma, o resultado é 2 + 6 = 8. A diferença está nos parênteses de proteção, que o SQR tem e o DOBRO não.  
b) Porque #define é uma diretiva do pré-processador e não uma instrução da linguagem C. Se tivesse ";", ele faria parte do texto substituído e poderia quebrar as expressões. Usa-se maiúsculas por convenção, para diferenciar constantes e macros das variáveis e funções.  
c) O espaço entre PRN e (n) faz o pré-processador entender uma macro sem argumentos, cujo texto de substituição seria "(n) printf("%d", n)". A forma correta é "#define PRN(n) printf("%d", n)", sem espaço. Diferença: a macro é uma substituição de texto antes da compilação, sem verificação de tipos, e o argumento pode ser avaliado mais de uma vez (SQR(i++)); a função é chamada em tempo de execução, verifica os tipos e avalia o argumento uma única vez.  

**Questão 6**  
**Considere o trecho abaixo e responda: a) qual a diferença entre #include <stdio.h> e #include "areas.h" e quando usar cada um; b) qual o efeito de #undef SOMA e por que #undef SOMA(x,y) está incorreto; c) se DEBUG não foi definido, qual mensagem será impressa, em que momento essa decisão é tomada e por que as diretivas não aparecem no executável:**  

```c
#include <stdio.h>
#include "areas.h"
#define SOMA(x,y) ((x)+(y))
#undef SOMA
#ifdef DEBUG
    printf("Modo de depuracao\n");
#else
    printf("Modo normal\n");
#endif
```

**Resposta:**  
a) Com <> o arquivo é procurado nos diretórios do sistema (usado para as bibliotecas padrão, como stdio.h). Com aspas o arquivo é procurado primeiro na pasta do projeto e depois nos diretórios do sistema (usado para cabeçalhos criados pelo próprio programador, como areas.h).  
b) O "#undef SOMA" cancela a definição da macro SOMA, então a partir dessa linha ela não é mais expandida. A forma "#undef SOMA(x,y)" está incorreta porque o #undef recebe apenas o nome da macro, sem a lista de parâmetros.  
c) Será impressa a mensagem "Modo normal". A decisão é tomada no pré-processamento, antes da compilação, e não durante a execução: o pré-processador descarta o bloco do #ifdef e mantém só o #else. As diretivas não aparecem no executável porque são instruções para o pré-processador, que as consome e as remove antes de gerar o código de máquina.