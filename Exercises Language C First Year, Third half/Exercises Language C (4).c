#include <stdio.h>

int main()
{
    float num1, num2, num3, num4, Media_Ponderada;

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    printf("Digite o terceiro numero: ");
    scanf("%f", &num3);

    printf("Digite o quarto numero: ");
    scanf("%f", &num4);

    Media_Ponderada = (num1*1 + num2*2 + num3*3 + num4*4) /10;

    printf("A media ponderada e: %.2f \n", Media_Ponderada);
}
