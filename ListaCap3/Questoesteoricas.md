**Questão 01. Diferenças Fundamentais e Tempo de Avaliação de Laços — A linguagem C disponibiliza três estruturas de controle para execução iterativa de código: for, while e do-while.**  
**Analise o funcionamento dessas estruturas e responda:**  

a) Qual é a diferença essencial entre as estruturas while e do-while em relação ao número mínimo de execuções do bloco de código e ao momento em que a condição de teste é avaliada?   
O numero minimo de execuções do WHILE é 0 e o bloco de código é executado DEPOIS do teste, já o DO WHILE, possui o seu numero minimo de execuções igual a 1 e seu teste é realizado DEPOIS do bloco de código.

b) Em que situações de programação cada uma das três estruturas (for, while e do-while) se apresenta como a escolha mais elegante, legível e adequada?  
For, para quando se conhece o numero exato de repetições
While, para quando o numero de repetições é inderteminado, ou seja, pode ser = 0.  
Do While, para quando o numero de repetições precisa ser no minimo = 1.    

c) Análise de código: O trecho 'while (condicao);' (com ponto-e-vírgula ao final) é um erro de compilação ou um erro de lógica? Explique detalhadamente o que ocorre durante a execução se condicao for verdadeira.  
Trata-se de um erro de lógica. O ponto e vírgula ; no final representa uma instrução nula (um corpo de laço vazio).  
Se a condicao for verdadeira, o programa entra num laço/ciclo infinito, pois ficará a executar repetidamente a instrução nula sem nunca atualizar as variáveis que alterariam o estado de condicao.  

**Questão 02. Escopo e Tempo de Vida de Variáveis de Bloco — Um estudante escreveu o programa abaixo com o intuito de calcular a soma dos quadrados dos números inteiros de 1 a 9,mas encontrou falhas durante a compilação e execução:**  

*#include <stdio.h>
#include <stdlib.h>
int main() {
int i;
for (i = 1; i < 10; i++) {
int soma = 0;
soma += i * i;
}
printf("Soma final = %d\n", soma);
system("PAUSE");
return 0;
}*  


a) Por que o compilador emitirá um erro de sintaxe/declaração na instrução printf final? porque a variavel soma foi declarada dentro do for, fora do escopo global.
b) Mesmo que a instrução printf fosse movida para dentro do bloco do laço for, por que valor impresso para soma estaria conceitualmente incorreto a cada iteração? pq as variaveis soma e int i ainda estão dentro do escopo do for, fazendo com que elas sejam reinicializadas a cada laço.  

c) Apresente o código corrigido e explique o conceito de visibilidade, escopo de bloco e tempo de vida de variáveis na linguagem C.  

*#include <stdio.h>  
#include <stdlib.h>  

int main() {  
    int i;  
    int soma = 0; // Declarada fora do laço para acumular o resultado  

    for (i = 1; i < 10; i++) { // Soma dos quadrados de 1 a 9  
        soma += i * i;   
    }  

    printf("Soma final = %d\n", soma);  
    system("PAUSE");  
    return 0;  
}*   

**Questão 03. Flexibilidade do Laço for e Omissão de Expressões — A sintaxe do laço for em C consiste em três expressões separadas por ponto-e-vírgulas: inicialização, teste e incremento.**
**Analise os três trechos de código abaixo:**  

// Trecho A: Incremento por divisão
for (a = 36; a > 0; a /= 2)    
printf("%d\t", a);  

// Trecho B: Omissão de inicialização e incremento
for (; (ch = getch()) != 'X' ;)
printf("%c", ch + 1);  

// Trecho C: Omissão completa de expressões
for (;;)
printf("Laço Infinito\n");  

a) Qual é a sequência exata de valores impressos no console ao executar o Trecho A?  
36, 18, 9, 4, 2, 1  

b) Explique o comportamento do Trecho B. O que faz a operação 'ch + 1' e por que os
parênteses em '(ch = getch())' são estritamente necessários antes da comparação com 'X'?  
A expressão ch + 1 pega no valor numérico ASCII do caractere lido e imprime o caractere seguinte do alfabeto/tabela.  
Os parênteses (ch = getch()) são obrigatórios porque o operador relacional != tem maior precedência que o operador de atribuição =. Sem os parênteses, o C avaliaria primeiro getch() != 'X' (dando 0 ou 1) e atribuiria esse valor booleano a ch. 

c) Como o programa pode interromper a execução do laço infinito do Trecho C de forma
programática sem forçar o encerramento do processo pelo sistema operacional?  
Pode interromper-se o laço for (;;) adicionando uma condição interna controlada por um comando de desvio como break;, return; ou exit();.  

**Questão 04. Comandos de Desvio de Fluxo: break vs. continue — Os comandos break e continue são instruções de controle de desvio que alteram a execução normal de laços de repetição:**  

a) Descreva a ação exata executada pelo programa quando o comando break é acionado dentro de um laço for ou while.  
Interrompe imediatamente a execução do laço e transfere o controle do programa para a proxima instrução.

b) Descreva a ação exata executada pelo programa quando o comando continue é acionado dentro de um laço for. Qual das três expressões do cabeçalho do for é executada imediatamente após o continue?  
Interrompe apenas a iteração atual, ignorando as instruções restantes no corpo do laço e saltando diretamente para a próxima iteração. 

c) Em uma estrutura de laços aninhados (um laço for interno dentro de outro laço for externo), qual laço é interrompido quando a instrução break é executada dentro do laço interno?  
A instrução interrompe o laço mais interno.  

Questão 05. Operador Vírgula e Múltiplas Variáveis de Controle — O operador vírgula (,) permite agrupar múltiplas expressões em um único comando garantindo a avaliação da esquerda para a direita. Observe o trecho abaixo:  

int i, j;  
for (i = 0, j = 10; i < j; i++, j--) {   
printf("i = %d, j = %d | soma = %d\n", i, j, i +j);  
}  

a) Exatamente quantas iterações o laço acima executará antes de ser encerrado?  
5

b) Escreva a saída exata produzida pelo comando printf em cada uma das iterações
executadas.  
i = 0, j = 10 soma = 10  
i = 1, j = 9 soma = 10  
i = 2, j = 8 soma = 10  
i = 3, j = 7 soma = 10  
i = 4, j = 6 soma = 10  

c) Reescreva a lógica deste mesmo laço utilizando obrigatoriamente a estrutura while.  

*int i = 0, j = 10;  
while (i < j) {  
    printf("i = %d, j = %d soma = %d\n", i, j, i + j);  
    i++;  
    j--;  
}*

**Questão 06. Laço Sem Corpo e Incremento Pós-fixado — Analise o trecho de código abaixo que utiliza um laço de repetição com corpo vazio:**  

int x = 0;
while (x++ < 5);
printf("Valor final de x = %d\n", x);  

a) Qual é o valor final da variável x que será impresso pela instrução printf?  
x = 6  

b) Explique passo a passo a sequência de incrementos e comparações lógicas que ocorrem
durante a execução do teste 'x++ < 5'.  
$x=0$: compara $0 < 5$ (Verdadeiro), incrementa $x$ para $1$.   
$x=1$: compara $1 < 5$ (Verdadeiro), incrementa $x$ para $2$.   
$x=2$: compara $2 < 5$ (Verdadeiro), incrementa $x$ para $3$.  
$x=3$: compara $3 < 5$ (Verdadeiro), incrementa $x$ para $4$.   
$x=4$: compara $4 < 5$ (Verdadeiro), incrementa $x$ para $5$.   
$x=5$: compara $5 < 5$ (Falso), incrementa $x$ para $6$ e encerra o laço.  


c) Reescreva esse código de forma explícita e clara (sem corpo vazio), mantendo exatamente o
mesmo resultado final de x.  
int x = 0;
while (x <= 5) {
    x++;
}
printf("Valor final de x = %d\n", x);