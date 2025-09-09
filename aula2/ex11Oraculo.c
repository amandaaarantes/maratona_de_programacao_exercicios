// beecrowd 1457
#include <stdio.h>
#include <string.h>
int main(){

    int T; // num de instancias
    long long resultado;
    int j, N;
    char K[20]; // guarda as !!!
    scanf("%d", &T);

    for(int i = 0; i < T; i++){

        scanf("%d %s", &N, K);
        resultado = N;
        j = 1;
        
        while((N - (j*(int)strlen(K))) >= 1){
            resultado *= N-(j*strlen(K));
            j++;
        }
        printf("%lld\n", resultado);
    }

    return 0;
}

