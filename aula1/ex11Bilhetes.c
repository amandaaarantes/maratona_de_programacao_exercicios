// beecrowd  1318

#include <stdio.h>

int main(){

    int numBilhetes, numPessoas, bilheteAtual;
    int quantDeBilhetesPorNum[10001];
    int quantCopias = 0;


    scanf("%d %d", &numBilhetes, &numPessoas);

    while(numBilhetes != 0 && numPessoas != 0){
        quantCopias = 0;
        for(int j = 0; j <= numBilhetes; j++){
            quantDeBilhetesPorNum[j] = 0;
        }

        for(int i = 0; i < numPessoas; i++){
            scanf("%d", &bilheteAtual);
            quantDeBilhetesPorNum[bilheteAtual]++;
        }

        for(int k= 1; k <= numBilhetes; k++){
            if(quantDeBilhetesPorNum[k] > 1){
                quantCopias++;
            }
        }

        printf("%d\n", quantCopias);
        scanf("%d %d", &numBilhetes, &numPessoas);
    }



    return 0;
}