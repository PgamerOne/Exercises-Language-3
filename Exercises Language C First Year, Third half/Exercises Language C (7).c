#include<stdio.h>
#include<math.h>
int main()
{
    float raio, perimetro, area;

    printf("Informe o Raio do cirulo: \n");
    scanf("%f", &raio);

    perimetro = (2 * 3,14 * raio);
    area = (3,14 * raio) * pow(raio,2);

    printf("O perimetro e %f e a area %f", perimetro, area);
}
