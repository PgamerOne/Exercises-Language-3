#include <stdio.h>

int main()
{
    float saldo, NovoSaldo;

    printf("Digite o saldo da aplicacao: ");
    scanf("%f", &saldo);

    NovoSaldo = saldo + saldo * 0.01;

    printf("O novo saldo com o reajuste e: %.2f \n", NovoSaldo);

}
