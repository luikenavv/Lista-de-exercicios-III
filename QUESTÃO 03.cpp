#include <stdio.h>

int main() {
    int n, somaPares = 0, somaImpares = 0;
    printf("Quantos numeros deseja digitar? ");
    scanf("%d", &n);
    int v[n];

    for(int i = 0; i < n; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &v[i]);
        if(v[i] % 2 == 0) somaPares += v[i];
        else somaImpares += v[i];
    }

    printf("Soma dos pares: %d\nSoma dos impares: %d\n", somaPares, somaImpares);
    return 0;
}

