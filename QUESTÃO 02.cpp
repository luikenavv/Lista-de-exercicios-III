#include <stdio.h>

int main() {
    int n1, n2;
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &n1, &n2);

    if(n1 > n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }

    printf("Numeros entre %d e %d:\n", n1, n2);
    for(int i = n1 + 1; i < n2; i++)
        printf("%d ", i);

    return 0;
}

