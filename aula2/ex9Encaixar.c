// beecrowd 1241

#include <stdio.h>
#include <string.h>

int main(){

    int N;
    char a[1001], b[1001];

    scanf("%d", &N);

    for(int i = 0; i < N; i++){

        scanf(" %s %s", a, b);
        
        char *p;
        p = strstr(a,b);
        if(p != NULL){
        if(!strcmp(p, b)){
            printf("encaixa\n");
        }
        else{
            printf("nao encaixa\n");

        }}
        else{
            printf("nao encaixa\n");
        }
    }



    return 0;
}

