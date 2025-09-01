// beecrowd 1410

#include <stdio.h>

int main(){


    // impedimento: "Um jogador atacante está impedido se ele está mais próximo da linha do gol do oponente do que o penúltimo adversário."
    // o penultmio defensor é o segundo mais prox do gol
    // distancia do atacante p gol < penultima posicao de defensor - impedido
    // se distancia a >= distancia do defensor- não está impedido

    int numA, numD;
    int distancia, atacanteMaisProximo, menorD, segundoMenorD;
    while (scanf("%d %d", &numA, &numD) == 2 && (numA != 0 || numD != 0)) {
        
        atacanteMaisProximo = 10001; 
        for (int i = 0; i < numA; i++) {
            scanf("%d", &distancia);
            if (distancia < atacanteMaisProximo) {
                atacanteMaisProximo = distancia;
            }
        }

        menorD = 10001;
        segundoMenorD = 10001;
        for (int i = 0; i < numD; i++) {
            scanf("%d", &distancia);
            
            if (distancia < menorD) {
                segundoMenorD = menorD;
                menorD = distancia;
            } else if (distancia < segundoMenorD) {
                segundoMenorD = distancia;
            }
        }

        if (atacanteMaisProximo < segundoMenorD) {
            printf("Y\n");
        } else {
            printf("N\n");
        }
    }

    return 0;
}