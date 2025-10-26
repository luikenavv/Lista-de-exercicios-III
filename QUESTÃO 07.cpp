#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int v[50];
    srand(time(NULL));

    printf("Vetor original:\n");
    for(int i = 0; i < 50; i++) {
        v[i] = rand() % 20;
        printf("%d ", v[i]);
    }

    printf("\nVetor com numeros unicos:\n");
    for(int i = 0; i < 50; i++) {
        int unico = 1;
        for(int j = 0; j < i; j++)
            if(v[i] == v[j]) unico = 0;
        if(unico) printf("%d ", v[i]);
    }
    return 0;
}

