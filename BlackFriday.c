#include <stdio.h>

int main(){

    float preco_antigo, preco_novo;
    int acumulador=0;

    for(int contador=1; contador<=5; contador++){
        scanf("%f %f", &preco_antigo, &preco_novo);
        if(preco_novo<=preco_antigo*0.8){
            acumulador++;
        }
    }
    printf("%d", acumulador);
    return 0;
}