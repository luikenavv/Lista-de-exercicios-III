#include <stdio.h>

int main() {
    int v[10], cont;

    for(int i=0;i<10;i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d",&v[i]);
    }

    printf("\nOcorrencias:\n");
    for(int i=0;i<10;i++) {
        cont=0;
        for(int j=0;j<10;j++)
            if(v[i]==v[j]) cont++;
        printf("Numero %d apareceu %d vezes\n", v[i], cont);
    }
    return 0;
}

