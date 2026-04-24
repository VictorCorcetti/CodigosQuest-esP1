#include<stdio.h>
#include <math.h>

int main(){
    int quantidadeTermos;
    scanf("%d", &quantidadeTermos);

    float acumulador=1;
    int cont=1;

    for(int n=2; n<=quantidadeTermos; n++){
        
        if(n%2==0){
            acumulador=acumulador+((pow(2, n-1))/(3*cont));
            cont++;
        } else{
            acumulador=acumulador+(n/pow(2, n-1));
        }
    }

    printf("S: %.2f", acumulador);
    return 0;
}