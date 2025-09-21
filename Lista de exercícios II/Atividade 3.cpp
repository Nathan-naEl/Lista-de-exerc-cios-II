#include <stdio.h>

int main() {
    int soma = 0, valor;
    while(soma < 20) {
        printf("Digite o valor do dado: ");
        scanf("%d", &valor);
        soma += valor;
    }
    printf("Soma final = %d\n", soma);
    return 0;
}
