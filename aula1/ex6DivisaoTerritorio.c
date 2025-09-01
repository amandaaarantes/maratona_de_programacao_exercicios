// beecrowd 1091

#include <stdio.h>

int main(){

    int K, N, M, x, y, i = 0;

    scanf("%d", &K);
    

    while(K != 0){

        scanf("%d %d", &N, &M);

        for(i = 0; i < K; i++){
            scanf("%d %d", &x, &y);

            // caso 1:  N = x e/ou M = y - na linha
            if(N == x || M == y){
                printf("divisa\n");
            }
            // caso 2 - NO: x < N e y > M
            else if(x < N && y > M){
                printf("NO\n");
            }
            // caso 3 - NE: x > N e y > M
            else if(x > N && y > M){
                printf("NE\n");
            }
            // caso 4 - SE: x > N e y < M
            else if(x > N && y < M){
                printf("SE\n");
            }
            // caso 5 - SO: x < N e y < M
            else{
                printf("SO\n");
            }
        }
        scanf("%d", &K);

    }

    


}