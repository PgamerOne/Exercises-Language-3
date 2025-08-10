#include <stdio.h>

int main()
{
    float base, altura, perimetro, area;

    printf("Digite a base do retangulo: ");
    scanf("%f", &base);

    printf("Digite a altura do retangulo: ");
    scanf("%f", &altura);

    perimetro = 2 * base + altura;
    area = base * altura;

    printf("Perimetro do retangulo: %.2f \n", perimetro);
    printf("Area do retangulo: %.2f \n", area);

}
