#include <stdio.h>

int main() {
    int secreto = 25;
    int palpite;

    do {
        printf("Digite um numero entre 1 e 50: ");
        scanf("%d", &palpite);

        if(palpite > secreto) {
            printf("O numero secreto e menor.\n");
        } else if(palpite < secreto) {
            printf("O numero secreto e maior.\n");
        }
    } while(palpite != secreto);

    printf("Parabens! Voce acertou.\n");
    return 0;
}
