// beecrowd 1985
#include <stdio.h>
 
/*
preços:
1001 | R$ 1.50
1002 | R$ 2.50
1003 | R$ 3.50
1004 | R$ 4.50
1005 | R$ 5.50
*/

int main(){

    int p, q, cod;
    float precoFinal = 0;
    scanf("%d", &p);

    for(int i = 0; i < p; i++){

        scanf("%d %d", &cod , &q);
            switch(cod){
                case 1001:
                    precoFinal += q*1.5;
                    break;
                case 1002:
                    precoFinal += q*2.5;
                    break;
                case 1003:
                    precoFinal += q*3.5;
                    break;
                case 1004:
                    precoFinal += q*4.5;
                    break;
                case 1005:
                    precoFinal += q*5.5;
                    break;
            }

        }
        printf("%.2f\n", precoFinal);

        return 0;

    }
