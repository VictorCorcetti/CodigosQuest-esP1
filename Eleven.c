#include<stdio.h>

int teste_fib(int numero, int posicao1, int posicao2){
    if(numero==0){
        return 1;
    } else if(numero==posicao2){
        return 1;
    } else if(posicao2>numero){
        return 0;
    }
    return teste_fib(numero, posicao2,posicao1+posicao2);
}

void NomeEleven(int quantidadeLetras, int contador){
    if(contador>quantidadeLetras){
        return;
    }
    if(teste_fib(contador, 1, 1)==1){
        printf("O");
    }else{
        printf("o");
    }
    return NomeEleven(quantidadeLetras, contador+1);
}
int main(){
    int quantidadeLetras;
    scanf("%d", &quantidadeLetras);

    NomeEleven(quantidadeLetras, 1);
    return 0;
}