/*
 * areas.h - Biblioteca de áreas (Questão 22)
 * Constante PI e macros para áreas de círculo, retângulo e triângulo.
 */
#ifndef AREAS_H      /* guarda de inclusão: evita definir tudo duas vezes */
#define AREAS_H

#define PI 3.14159265358979

#define A_CIRC(raio)     (PI * (raio) * (raio))
#define A_RET(base, alt) ((base) * (alt))
#define A_TRI(base, alt) (((base) * (alt)) / 2.0)   /* 2.0 evita divisão inteira */

#endif /* AREAS_H */
