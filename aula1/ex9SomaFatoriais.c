// beecrowd 1161

#include <stdio.h>

long long calculaFatorial(int n){
    long long fat = 1;
    for(int i = n; i > 1; i--){
        fat *= i;
    }
    return fat;
}


int main(){

    int n1, n2;
    while(scanf("%d %d", &n1, &n2) != EOF){
    printf("%lld\n", (calculaFatorial(n1)+ calculaFatorial(n2)));
    }
    return 0;

} 