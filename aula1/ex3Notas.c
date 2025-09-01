// beecrowd 1021

#include <stdio.h>

int main(){

    double valor;
    int quantNotas = 0;
    float notas[6] = {10000, 5000, 2000, 1000, 500, 200};
    float moedas[6] = {100, 50, 25, 10, 5, 1};

    scanf("%lf", &valor);
    valor *= 100;

   printf("NOTAS:\n");
    for(int i = 0; i < 6; i++){
        if(valor >= notas[i]){
            quantNotas = valor/notas[i];
            valor = valor - quantNotas*notas[i];
        }
        else{
            quantNotas = 0;
        }
        
        printf("%d nota(s) de R$ %.2f\n", quantNotas, notas[i]/100);
    }

    printf("MOEDAS:\n");
    for(int i = 0; i < 6; i++){
        if(valor >= moedas[i]){
            quantNotas = valor/moedas[i];
            valor = valor - quantNotas*moedas[i];
        }
        else{
            quantNotas = 0;
        }
        
        printf("%d moeda(s) de R$ %.2f\n", quantNotas, moedas[i]/100);
    }



    return 0;
}