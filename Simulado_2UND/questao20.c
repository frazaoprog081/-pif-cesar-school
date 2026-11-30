/*
 * Questão 20 - Duração de Sessões (Estruturas por Valor) (Cap. 8)
 */
#include <stdio.h>

#define MIN_POR_HORA 60

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario ini, fim;

    printf("Inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    int d = duracao(ini, fim);
    if (d < 0) {
        printf("O fim deve ser posterior ao inicio (mesmo dia).\n");
        return 1;
    }

    printf("Duracao: %d minutos\n", d);
    printf("Formato: %dh%02dmin\n", d / MIN_POR_HORA, d % MIN_POR_HORA);
    return 0;
}

/* Recebe as structs POR VALOR (cópias): a função não altera os originais.
   Converte cada horário em minutos desde 00:00 e subtrai. */
int duracao(Horario ini, Horario fim) {
    int minIni = ini.hora * MIN_POR_HORA + ini.minuto;
    int minFim = fim.hora * MIN_POR_HORA + fim.minuto;
    return minFim - minIni;
}
