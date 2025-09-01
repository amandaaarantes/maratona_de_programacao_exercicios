// beecrowd 3106

#include <stdio.h>

int main(){

    int N, S, quantPessoas = 0;
    scanf("%d", &N);

    for(int i = 0; i < N; i++){
        scanf("%d", &S);
        quantPessoas += (S/3) *3;
    }
    printf("%d\n", quantPessoas);

    return 0;
}