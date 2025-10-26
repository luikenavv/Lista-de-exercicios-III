#include <stdio.h>

int main() {
    int v1[5], v2[5], produto=0;

    printf("Vetor 1:\n");
    for(int i=0;i<5;i++) scanf("%d",&v1[i]);

    printf("Vetor 2:\n");
    for(int i=0;i<5;i++) scanf("%d",&v2[i]);

    for(int i=0;i<5;i++)
        produto += v1[i]*v2[i];

    printf("Produto escalar: %d\n", produto);
    return 0;
}


