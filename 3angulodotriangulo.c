#include <stdio.h>

int main(){

    float Angulo1, Angulo2;

    printf("Digite o 1° ângulo:\n");
    scanf("%f", &Angulo1);

    printf("Digite o 2° ângulo:\n");
    scanf("%f", &Angulo2);

    printf("O terceiro ângulo é: %g", 180-Angulo1-Angulo2);

    return 0;
}