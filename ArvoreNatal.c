#include <stdio.h>

int main(){
    float arvore;
    scanf("%f", &arvore);

    float acumulador=arvore;
    float valor_enfeite, quant_enfeite;

    for(int cont=3; cont!=0; cont--){
        scanf("%f %f", &quant_enfeite, &valor_enfeite);

        acumulador=acumulador+(valor_enfeite*quant_enfeite);
    }

    printf("%.2f\n%.2f", acumulador, acumulador/21);
    return 0;
}