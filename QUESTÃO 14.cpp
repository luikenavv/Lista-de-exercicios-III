#include <stdio.h>

int main() {
    int m[4][4], soma=0;
    for(int i=0;i<4;i++)
        for(int j=0;j<4;j++) {
            printf("Digite o elemento [%d][%d]: ",i,j);
            scanf("%d",&m[i][j]);
            if(i==j) soma+=m[i][j];
        }
    printf("Soma da diagonal principal: %d\n", soma);
    return 0;
}

