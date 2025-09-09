// beecrowd 3068

#include <stdio.h>

int main(){

    int X1, X2, Y1, Y2, N; 
    /*
    (X1,Y1) ------
    |            |
    ------ (X2,Y2)
    */
    int x, y;
    int quant, testeNum = 1;

    scanf("%d %d %d %d", &X1, &Y1, &X2, &Y2);

    while(X1 != 0 && X2 != 0 && Y1 != 0 && Y2 != 0){
        scanf("%d", &N);
        quant = 0;
        for(int i = 0; i < N; i++){
            scanf("%d %d", &x, &y);
            if(x >= X1 && x <= X2 && y >= Y2 && y <= Y1){
                quant++;
            }
        }
        printf("Teste %d\n", testeNum);
        testeNum++;
        printf("%d\n", quant);

        scanf("%d %d %d %d", &X1, &Y1, &X2, &Y2);
    }


    return 0;
}