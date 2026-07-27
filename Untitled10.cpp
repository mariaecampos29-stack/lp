#include <stdio.h>
#include <stdlib.h>

int main() {

    int i;
    float nota, menor = 10;

    for (i = 1; i <= 10; i++) {
        printf("Digite a nota %d: ", i);
        scanf("%f", &nota);

        if (nota < menor) {
            menor = nota;
        }
    }

    printf("A menor nota é: %.2f\n", menor);
;
}