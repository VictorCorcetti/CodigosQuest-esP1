#include <stdio.h>

int main(){

    int Repeticoes, quant_max;

    scanf("%d %d", &Repeticoes, &quant_max);

    int acumulador=0;
    int saida, entrada;
    int resposta=0;

    for(int rep=Repeticoes; rep!=0; rep--){
        
        scanf("%d %d", &saida, &entrada);

        acumulador=acumulador-saida+entrada;

        if(acumulador>quant_max){
            resposta=1;
        }}

    if(resposta==0){
        printf("N");
    } else{
        printf("S");
    }
    
    return 0;
}