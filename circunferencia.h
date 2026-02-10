#ifndef CIRCUNFERENCIA_H
#define CIRCUNFERENCIA_H

#include <stdlib.h>

typedef struct st_circunferencia *circunferencia;

circunferencia criar_circunferencia(int x, int y, double raio);

void apagar_circunferencia(circunferencia *ponteiro);

int verifica_ponto(int x, int y, circunferencia ponteiro_circunferencia);

#endif
