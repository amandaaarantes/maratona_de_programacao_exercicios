// beecrowd 1257
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){

    int N, L, CONST = 97; // valor de a na tabela ASCII
    char S[50];
    int soma;

    scanf("%d", &N);
    for(int i = 0 ; i < N; i ++){
        scanf("%d", &L);
        soma = 0;
        for(int j = 0 ; j < L; j++){
            scanf(" %s", S);
            
            for(int k = 0; k < strlen(S); k++){
                soma += (int)tolower(S[k]) - CONST + k + j;
            }
            
        }
        printf("%d\n",soma);
    }

    return 0;
}