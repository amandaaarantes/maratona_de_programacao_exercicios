#include <stdio.h>
#include <string.h>
#include <ctype.h>

void inverter_string(char *str) {
    int inicio = 0;
    int fim = strlen(str) - 1;
    char temp;

    while (inicio < fim) {
        temp = str[inicio];
        str[inicio] = str[fim];
        str[fim] = temp;
        
        inicio++;
        fim--;
    }
}

int main() {
    int N;
    char linha[1005]; 

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {

        scanf(" %[^\n]", linha);

        int tamanho = strlen(linha);

        for (int j = 0; j < tamanho; j++) {
            if (isalpha(linha[j])) {
                linha[j] += 3;
            }
        }

        inverter_string(linha);

        int metade = tamanho / 2;
        for (int j = metade; j < tamanho; j++) {
            linha[j] -= 1;
        }
        printf("%s\n", linha);
    }

    return 0;
}