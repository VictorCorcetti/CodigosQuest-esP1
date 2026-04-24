#include<stdio.h>
//retorno dessa funcao deveser a quantidade total de figutinhas de determinado tipo.
int quantidade_total(int quantidade_inicial, int acumulador, int cont_semanas, int incremento, int contador){
    if(cont_semanas==0){
        return acumulador;
    }
    return quantidade_total(quantidade_inicial,acumulador+quantidade_inicial+(incremento*contador), cont_semanas-1, incremento, contador+1);
}
int figurinhas(int quant_tipos_inicial, int contador){

    if(contador==0){
        return 0;
    }
    int quant_inicial, semanas, incremento_semanal;
    scanf("%d%d%d", &quant_inicial, &semanas, &incremento_semanal);

    printf("%d\n", quantidade_total(quant_inicial, 0, semanas, incremento_semanal, 0));
    return figurinhas(quant_tipos_inicial, contador-1);
}
int main(){
    int tipos;
    scanf("%d", &tipos);
    figurinhas(tipos, tipos);
    return 0;
}
