#include <stdio.h>

int main ()
{
    int divisor, dividendo, quociente, resto;

    printf("Digite o dividendo: ");
    scanf("%d", &dividendo);

    printf("Digite o divisor: ");
    scanf("%d", &divisor);


    quociente = dividendo / divisor;
    resto = dividendo % divisor;

    printf("O quociente e: %d \n", quociente );
    printf("O dividendo e: %d \n", resto );
}
