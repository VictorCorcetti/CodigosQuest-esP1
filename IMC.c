#include <stdio.h>

int main(){
    float peso, altura;
    scanf("%f %f", &peso, &altura);

    float IMC=peso/(altura*altura);

    printf("%.1f", IMC);

    return 0;
}