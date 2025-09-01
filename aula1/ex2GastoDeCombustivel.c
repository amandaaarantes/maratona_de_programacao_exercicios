// beecrowd 1017

#include <stdio.h>

int main(){

    int tempo, velocidade;
    float distancia, litros;
    scanf("%d", &tempo);
    scanf("%d", &velocidade);

    // descobrir a distancia percorrida:
    distancia = tempo*velocidade;

    // descobrir a quantidade de combustivel:
    litros = distancia/12;

    printf("%.3f\n", litros);

    return 0;
}