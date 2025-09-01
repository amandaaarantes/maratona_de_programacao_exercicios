// becrowd 1144

#include <stdio.h>

int main(){
int N, A = 1, B = 1, C = 1, n = 1;
// A : repete ++ repete ++
// B : ++ +2.n
// C: 1^1 (1^1 + 1) 2^3 (2^3 + 1) 3^3 (3^3 + 1) 4^3 (4^3 + 1) 5^3 (5^3 +1)
scanf("%d", &N);

for(int i = 0; i < 2*N; i++){
    if(i == 0){

    }
    else if(i%2 != 0){
        B++;
        C++;
    }
    else{
        A++;
        B+=i;
        C = A*A*A;
    }
    printf("%d %d %d\n", A,B,C);

}
    return 0;
}