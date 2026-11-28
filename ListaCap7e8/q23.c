/*
 * Questão 23. Estacionamento
 * Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo (placa,
 * entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada
 * fração de hora é cobrada como hora cheia. Leia os dados de um veículo,
 * calcule o tempo de permanência com uma função e exiba o valor a pagar.
 */
#include <stdio.h>

typedef struct { int hora, minuto; } Hora;
typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanenciaEmMinutos(Hora entrada, Hora saida);

int main() {
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanenciaEmMinutos(v.entrada, v.saida);

    /* Arredonda para cima usando só inteiros: (min + 59) / 60 */
    horasCobradas = (minutos + 59) / 60;

    printf("\nVeiculo %s\n", v.placa);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.0);
    return 0;
}

/* Converte as duas horas para minutos e subtrai. Se a saída for "menor" que a
   entrada, assume que o veículo passou da meia-noite (soma 24h). */
int permanenciaEmMinutos(Hora entrada, Hora saida) {
    int ent = entrada.hora * 60 + entrada.minuto;
    int sai = saida.hora * 60 + saida.minuto;
    if (sai < ent) sai += 24 * 60;
    return sai - ent;
}
