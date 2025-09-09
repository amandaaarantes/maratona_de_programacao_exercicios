// beecrowd 1105

#include <stdio.h>
#include <string.h>
int main(){

    int B, N; //num de bancos e num de debêntures
    int Breservas[20]; // guarda as reservas de todos os bancos
    // 2º linhas - reservas monetarias dos B bancos
    int D, C, V; // banco devedor (num do banco, contido em B), banco credor (contido em B, diferente de D), valor da debênture
    // proxs N linhas - D, C, V
    int flag;
    scanf("%d %d", &B, &N);

    while(B!= 0 && N != 0){
        flag = 1;
        for(int i =0; i < B; i++){
            scanf("%d", &Breservas[i]);
        }
        for(int j = 0; j < N; j++){
            scanf("%d %d %d", &D, &C, &V);
                    Breservas[D-1] -= V;
                    Breservas[C-1] += V;
        }
        for(int k = 0; k < B; k++){
            if(Breservas[k] < 0){
                flag = 0;
                break;
            }
        }
        if(flag){
            printf("S\n");
        }
        else{
            printf("N\n");
        }
        scanf("%d %d", &B, &N);
}
    return 0;
}