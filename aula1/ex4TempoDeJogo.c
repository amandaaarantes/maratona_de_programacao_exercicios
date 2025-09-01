// beecrowd 1046

#include <stdio.h>

int main(){

    int h1, h2;
    int quantHoras;
    scanf("%d %d", &h1, &h2);

    // entrada: 0 - 23

    // caso 1:  são iguais - um dia inteiro
    if(h1 == h2){
        quantHoras = 24;
    }
    // caso 2: h1 é menor que h2 - mesmo dia
    else if(h1 < h2){
        quantHoras = h2 - h1;
    }
    // caso 3: h2 é menor que h1 - dias distintos
    else{
        quantHoras = (24 - h1) + h2;
    }

    printf("O JOGO DUROU %d HORA(S)\n", quantHoras);

    return 0;
}