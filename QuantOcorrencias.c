#include<stdio.h>

int ocorrencias(int valor, int digito, int acumulador){
    if(valor==0){
        return acumulador;
    }
    if(valor%10==digito){
        acumulador++;
    }
    return ocorrencias(valor/10, digito, acumulador);
}


int main(){
    int numero, digito;
    scanf("%d%d", &numero, &digito);

    int quantidade=ocorrencias(numero, digito, 0);

    printf("%d", quantidade);
    return 0;
}