// beecrowd 1581
#include <stdio.h>
#include <string.h>

int main(){

    int N, K, i = 1;
    char matriz[100][20], atual[20];
    int ehIngles = 0; // flag q assume o valor 1 quando identifica linguagem diferentes

    scanf("%d", &N);
    
    while(i <= N){

        scanf("%d", &K);

        for(int j = 0; j < K; j++){
            scanf(" %[^\n]", matriz[j]);
        }
        for(int j = 0; j < K; j++){
            strcpy(atual, matriz[j]);

            ehIngles = 0;
            for(int k = 0; k < K; k++){
                if(strcmp(atual, matriz[k])){
                    ehIngles = 1;
                }
            }
        }
        if(ehIngles){
            printf("ingles\n");
        }
        else{
            printf("%s\n", matriz[0]);
        }
        i++;
    }
    return 0;
}