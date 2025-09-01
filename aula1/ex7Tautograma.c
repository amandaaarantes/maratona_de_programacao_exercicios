// beecrowd 1140

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char linha[1100];
    char letraReferencia;
    int ehTautograma = 1;

    while (scanf(" %[^\n]", linha) == 1) {
        
        if (strcmp(linha, "*") == 0) {
            break;
        }

        ehTautograma = 1;
        char *palavra = strtok(linha, " ");

        if (palavra != NULL) {
            letraReferencia = tolower(palavra[0]);

            while ((palavra = strtok(NULL, " ")) != NULL) {
                if (tolower(palavra[0]) != letraReferencia) {
                    ehTautograma = 0;
                    break;
                }
            }
        }

        if (ehTautograma) {
            printf("Y\n");
        } else {
            printf("N\n");
        }
    }

    return 0;
}