// beecrowd 3301
#include <stdio.h>

int main(){

    int sobrinhos[3];
    char nomes[3][10] = {"huguinho", "zezinho", "luisinho"};
    int maior = 0, menor = 1000; // guarda o maior e menor 
    int iMaior = 0, iMenor = 0; // guardas os indices dos maiores e menores


    scanf("%d %d %d", &sobrinhos[0], &sobrinhos[1], &sobrinhos[2]);

    for(int i = 0; i < 3; i++){
        if(sobrinhos[i] > maior){
            maior = sobrinhos[i];
            iMaior = i;
        }
        if(sobrinhos[i] < menor){
            menor = sobrinhos[i];
            iMenor = i;
        }
    } 

    for(int j = 0; j < 3; j++){
        if(j != iMaior && j != iMenor){
            printf("%s\n", nomes[j]);
        }
    }


    return 0;
}