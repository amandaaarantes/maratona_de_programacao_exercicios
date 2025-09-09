// beecrowd 2845

#include <stdio.h>

    // cada duende tem um id unico
    // como saber o local da reuniao: maior id do mural + 1 e coprimo (mdc = 1) do id do anfitria


int main(){

    int N;
    int maior = -1, numAtual;
    
    scanf("%d", &N);
    
    for(int i = 0; i < N; i++){
        scanf("%d", &numAtual);
        if(numAtual > maior){
            maior = numAtual;
        }
    }

    printf("%d\n", maior+1);


    return 0;
}