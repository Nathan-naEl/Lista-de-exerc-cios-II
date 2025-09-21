#include <stdio.h>

int main() {
    int N, i, soma = 0;
    printf("Digite um valor para N: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        soma += i * i;
    }

    printf("Soma dos quadrados = %d\n", soma);
    return 0;
}
