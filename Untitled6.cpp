#include <stdio.h>
#include <stdlib.h>

int main() {

    int i;
    float nota, soma = 0, media;

    for (i = 1; i <= 10; i++) {
        printf("Digite a nota %d: ", i);
        scanf("%f", &nota);

        soma += nota;
    }

    media = soma / 10;

    printf("Soma: %.2f\n", soma);
    printf("Media: %.2f\n", media);

}