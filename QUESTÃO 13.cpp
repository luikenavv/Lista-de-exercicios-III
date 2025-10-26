#include <stdio.h>

int main() {
    int m[3][3], soma, maiorSoma=0, linhaMaior=0;

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++) {
            printf("Digite o elemento [%d][%d]: ",i,j);
            scanf("%d",&m[i][j]);
        }

    for(int i=0;i<3;i++) {
        soma=0;
        for(int j=0;j<3;j++) soma+=m[i][j];
        if(i==0 || soma>maiorSoma) {
            maiorSoma=soma;
            linhaMaior=i;
        }
    }

    printf("Linha com maior soma: %d (soma = %d)\n", linhaMaior, maiorSoma);
    return 0;
}

