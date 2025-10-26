#include <stdio.h>

int main() {
    int m[4][4];
    for(int i=0;i<4;i++)
        for(int j=0;j<4;j++) {
            printf("Digite o elemento [%d][%d]: ", i,j);
            scanf("%d",&m[i][j]);
        }

    for(int i=0;i<4;i++) {
        int maior = m[i][0];
        for(int j=1;j<4;j++)
            if(m[i][j] > maior) maior = m[i][j];
        printf("Maior valor da linha %d: %d\n", i, maior);
    }
    return 0;
}

