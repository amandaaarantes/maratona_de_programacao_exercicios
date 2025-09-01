// beecrowd 1367

#include <stdio.h>
#include <string.h>
int main(){


    int N, tempo;
    int quantCorretos = 0, soma = 0;
    char letra, julgamento[10];
    int errosPorLetra[26];
    int letraJaCorreta[26];

    scanf("%d", &N);

    while(N != 0){
        
        quantCorretos = 0;
        soma = 0;

        for(int i = 0; i < 26; i++){
            errosPorLetra[i] = 0;
            letraJaCorreta[i] = 0;
        }
        
        for(int i = 0; i < N; i++){
            scanf(" %c %d %s", &letra, &tempo, julgamento);

            int indice = letra - 'A';

            if(strcmp(julgamento, "correct") == 0){
                if(letraJaCorreta[indice] == 0){
                    quantCorretos++;
                    soma += tempo;
                    soma += 20 * errosPorLetra[indice];
                    letraJaCorreta[indice] = 1;
                }
            }
            else{
                errosPorLetra[indice]++;
            }
        }
        
        printf("%d %d\n", quantCorretos, soma);
        
        scanf("%d", &N);
    }


    return 0;
}