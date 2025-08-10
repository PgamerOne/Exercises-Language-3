#include <stdio.h>

int main() {
    float indice;

    printf("Digite o indice de poluicao: ");
    scanf("%f", &indice);

    if (indice >= 0.05 && indice <= 0.29) {
        printf("Indice de poluicao dentro do nível aceitavel.\n");
    } else if (indice >= 0.3 && indice < 0.4) {
        printf("Atencao: Industrias do 1º grupo devem suspender suas atividades.\n");
    } else if (indice >= 0.4 && indice < 0.5) {
        printf("Atencao: Industrias do 1º e 2º grupo devem suspender suas atividades.\n");
    } else if (indice >= 0.5) {
        printf("Atencao: Todos os grupos devem suspender suas atividades.\n");
    } else {
        printf("Indice de poluicao invalido.\n");
    }

    return 0;
}
