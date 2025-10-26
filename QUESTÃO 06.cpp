#include <stdio.h>

int main() {
    int n[10];
    for(int i = 0; i < 10; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &n[i]);
    }

    printf("Numeros que nao se repetem:\n");
    for(int i = 0; i < 10; i++) {
        int repetido = 0;
        for(int j = 0; j < 10; j++)
            if(i != j && n[i] == n[j]) repetido = 1;
        if(!repetido) printf("%d ", n[i]);
    }
    return 0;
}

