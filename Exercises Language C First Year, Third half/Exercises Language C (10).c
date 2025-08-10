#include <stdio.h>

int main() {
    int numerador, denominador;
    float decimal;

    printf("Digite o numerador: ");
    scanf("%d", &numerador);

    printf("Digite o denominador: ");
    scanf("%d", &denominador);

    if (denominador != 0) {
        decimal = (float) numerador / denominador;
        printf("A fracao em numero decimal é: %.2f\n", decimal);
    }
    else
    {
        printf("Denominador nao pode ser zero.\n");
    }

    return 0;
}
