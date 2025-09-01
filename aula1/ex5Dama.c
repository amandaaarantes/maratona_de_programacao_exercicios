// beecrowd 1087

#include <stdio.h>
#include <math.h>

int main(){

    int x1, y1, x2, y2;
    int quantMov, fim = 0;
    
    while(!fim){

        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

        if(x1 == 0 && x1 == x2 && x2 == y1 && y1 == y2){
            fim = 1;
        }
        else {

        // caso 1 : x1 = x2 e y1 = y2 - mesma posicao R = 0
        if(x1 == x2 && y1 == y2){
            quantMov = 0;
        }
        // caso 2: x1 = x2 e y1 != y2 ou x1 != x2 e y1 = y2  ou estao na mesma diagonal - mesma linha ou coluna R = 1
        else if(x1 == x2 && y1 != y2){
            quantMov = 1;
        }
        else if(x1 != x2 && y1 == y2){
            quantMov = 1;
        }
        else if(fabs(x1-x2) == fabs(y1-y2)){
            quantMov = 1;
        }
        // caso 3: x1 != x2 e y2 != 0 - linha coluna diagonal distintas R = 2
        else{
            quantMov = 2;
        }
        printf("%d\n", quantMov);
    }

}
    return 0;
}



/*
    
    11 12 13 14
    21 22 23 24
    31 32 33 34
    41 42 43 44

*/