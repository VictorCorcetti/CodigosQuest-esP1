#include<stdio.h>

int decremento(int valor){
    if(valor<10){
        if(valor%2==0){
            return 4;
        }else{
            return 3;
        }
    }

    return decremento(valor/10);
}
int main(){
    int numero;
    scanf("%d", &numero);

    int subtracao=decremento(numero);

    printf("%d", numero-subtracao);
    return 0;
}
