// beecrowd 1168
#include <stdio.h>
#include <string.h>

int main(){

    int N, soma;
    int quantLEDporNum[10] = {6,2,5,5,4,5,6,3,7,6};
    char nums[10] = {'0','1','2','3','4','5','6','7','8','9'};
    char numLido[100000];

    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        scanf("%s", numLido);
        soma = 0;
        for(int j = 0; j < strlen(numLido);j++){
            for(int k = 0; k < 10; k++){
                if(numLido[j] == nums[k]){
                    soma += quantLEDporNum[k];
                }
            }
        }
        printf("%d leds\n", soma);
    }



    return 0;
}