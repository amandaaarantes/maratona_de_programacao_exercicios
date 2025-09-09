// beecrowd 1030
#include <stdio.h>

int josephus(int n, int k) {
    int sobrevivente = 0; 
    for (int i = 2; i <= n; i++) {
        sobrevivente = (sobrevivente + k) % i;
    }
    return sobrevivente;
}

int main() {
    int N, n, k;
    int resultado;
    
    scanf("%d", &N);
    
    for (int i = 1; i <= N; i++) {
        scanf("%d %d", &n, &k);
        
        resultado = josephus(n, k);
        printf("Case %d: %d\n", i, resultado + 1);
    }
    
    return 0;
}