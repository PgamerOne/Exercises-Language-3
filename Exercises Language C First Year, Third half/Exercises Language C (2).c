#include <stdio.h>

int main() {
    int amostras[70];
    int i, substituicoes = 0;
    int maior_valor, ocorrencias_maior = 0;

    printf("Informe 70 valores inteiros (valores válidos: -250 a 350):\n");

    for (i = 0; i < 70; i++) {
        do {
            printf("Amostra %d: ", i + 1);
            scanf("%d", &amostras[i]);
        } while (amostras[i] < -250 || amostras[i] > 350);

    printf("\nValores das amostras:\n");
    for (i = 0; i < 70; i++) {
        printf("%d ", amostras[i]);
    }
    printf("\n");

    for (i = 0; i < 70; i++) {
        if (amostras[i] < 0) {
            amostras[i] = 999;
            substituicoes++;
        }
    }

    printf("\nValores das amostras após substituição dos negativos por 999:\n");
    for (i = 0; i < 70; i++) {
        printf("%d ", amostras[i]);
    }
    printf("\n");

    printf("Número de valores substituídos: %d\n", substituicoes);


    maior_valor = amostras[0];
    for (i = 1; i < 70; i++) {
        if (amostras[i] > maior_valor) {
            maior_valor = amostras[i];
        }
    }

    for (i = 0; i < 70; i++) {
        if (amostras[i] == maior_valor) {
            ocorrencias_maior++;
        }
    }

    printf("A maior pontuação é: %d\n", maior_valor);
    printf("Essa maior pontuação ocorreu %d vezes\n", ocorrencias_maior);

    return 0;
}
