#include <stdio.h>
#include "circunferencia.h"
#include <math.h>

struct st_circunferencia {
    int x;
    int y;
    double raio;
};

circunferencia criar_circunferencia(int x, int y, double raio) {
    circunferencia c = malloc(sizeof(circunferencia));
    c->x = x;
    c->y = y;
    c->raio = raio;
    return c;
}

void apagar_circunferencia(circunferencia *ponteiro) {
    if (*ponteiro != NULL) {
        free(*ponteiro);
        *ponteiro = NULL;
    }
}

int verifica_ponto(int x, int y, circunferencia c) {
    if (pow(x - c->x, 2) + pow(y - c->y, 2) <= c->raio) return 1;
    return 0;
}

int main()
{
    circunferencia c = criar_circunferencia(5, 5, 2.0);
    printf("\nCriada circunferencia: X = %d, Y = %d, Raio = %.1f", c->x, c->y, c->raio);
    printf("\n\nVerificando se o ponto (2, 2) está dentro da circunferencia:");
    if (verifica_ponto(2, 2, c)) {
        printf("\nO ponto (2, 2) está na circunferencia!\n");
    } else {
        printf("\nO ponto (2, 2) não está na circunferencia!\n");
    }
    
    printf("\nFim do programa.");

    return 0;
}