/*
 * Questão 22. Ponto e Retângulo (Estruturas Aninhadas)
 * Considere as definições abaixo. Crie as funções float area(Retangulo r),
 * float perimetro(Retangulo r) e int contemPonto(Retangulo r, Ponto p). Na
 * main(), leia os dados de um retângulo e de um ponto, exiba área, perímetro e
 * se o ponto está dentro. Mostre também que é possível copiar um retângulo
 * para outro com uma única atribuição (r2 = r1).
 *
 * typedef struct { float x, y; } Ponto;
 * typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;
 */
#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int   contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nArea: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));
    printf("O ponto %s dentro do retangulo.\n", contemPonto(r1, p) ? "esta" : "NAO esta");

    /* Uma struct (mesmo aninhada) é copiada inteira com uma atribuição */
    r2 = r1;
    printf("\nCopia r2 = r1: (%.1f, %.1f) a (%.1f, %.1f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    return 0;
}

float area(Retangulo r) {
    float base   = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(Retangulo r) {
    float base   = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2 * (base + altura);
}

/* Ponto dentro = x e y entre os cantos (bordas contam como dentro) */
int contemPonto(Retangulo r, Ponto p) {
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
