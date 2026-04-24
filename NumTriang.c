#include<stdio.h>

void Eh_triangular(int numero,int divisor){
    if(numero<=5){
        printf("Falso");
        return;
    }
    if(numero<=divisor*divisor*divisor){
        printf("Falso");
        return;
    }
    if(numero%divisor==0 && numero%(divisor+1)==0 && numero%(divisor+2)==0 && divisor*(divisor+1)*(divisor+2)==numero){
        printf("%d * %d * %d = %d\nVerdadeiro", divisor, divisor+1, divisor+2, numero);
        return;
    }
    return Eh_triangular(numero, divisor+1);
}
int main(){
    int numero;
    scanf("%d", &numero);

    Eh_triangular(numero, 1);
    return 0;
}