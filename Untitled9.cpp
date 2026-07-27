#include <stdio.h>
#include <stdlib.h>

int main() {

    int i;
    float nota, maior = 0;

    for (i = 1; i <= 10; i++) {
        printf("Digite a nota %d: ", i);
        scanf("%f", &nota);

        if (nota > maior) {
            maior = nota;
        }
    }

    printf("A maior nota é: %d\n", maior);

}