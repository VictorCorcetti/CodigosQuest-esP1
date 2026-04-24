#include <stdio.h>

int main(){
    int quant_veiculos;
    float valor_total=0;
    int quant_multas=0;
    do{
        scanf("%d", &quant_veiculos);
        
        if(quant_veiculos>2 && quant_veiculos!=999){
            quant_multas++;
            valor_total=valor_total+12.89*(quant_veiculos-2);
        }
    } while(quant_veiculos!=999);

    printf("%.2f\n%d", valor_total, quant_multas);
    return 0;
}