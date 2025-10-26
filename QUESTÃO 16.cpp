#include <stdio.h>

int main() {
    int m[3][3], somaDiag1=0, somaDiag2=0, somaLinha, somaColuna;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++) {
            printf("Digite [%d][%d]: ", i,j);
            scanf("%d",&m[i][j]);
        }

    for(int i=0;i<3;i++) somaDiag1+=m[i][i];
    for(int i=0;i<3;i++) somaDiag2+=m[i][2-i];

    int magico = 1;
    for(int i=0;i<3;i++) {
        somaLinha = somaColuna = 0;
        for(int j=0;j<3;j++) {
            somaLinha+=m[i][j];
            somaColuna+=m[j][i];
        }
        if(somaLinha!=somaDiag1 || somaColuna!=somaDiag1) magico=0;
    }
    if(somaDiag1!=somaDiag2) magico=0;

    if(magico) printf("E um quadrado magico!\n");
    else printf("Nao e um quadrado magico.\n");
    return 0;
}

