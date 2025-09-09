// beecrowd 1192
#include <stdio.h>
#include <ctype.h>
int main(){

    int N;
    int n1, n2, resultado;
    char c;

    scanf("%d", &N);

    for(int i = 0; i < N; i++){

        scanf("%d %c %d", &n1, &c, &n2);
        if(n1 == n2){
            resultado = n1*n2;
        }
        else if(isupper(c)){
            resultado = n2-n1;
        }
        else if(islower(c)){
            resultado = n2+n1;
        }
        printf("%d\n", resultado);

    }


    return 0;
}