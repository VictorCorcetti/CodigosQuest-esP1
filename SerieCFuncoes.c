#include <stdio.h>

int fatorial_eficiente(int numero, int acumulador, int contador){// a entrada dessa funcao deve ser o numero que se quer descobrir, 1 e 1.
    if(numero==1 || numero==0){
        return 1;
    }
    if(contador==numero){
        return acumulador*numero;
    }
    acumulador=acumulador*contador;
    return fatorial_eficiente(numero, acumulador, contador+1);
}


int eh_primo(int numero, int divisor){
    //lembrar que ao chamar a função deve-se chamar (numero, numero/2)
    
    if(numero<=1){//numeros menores ou iguais a 1 não podem ser primos
    return 0;
    } else if(divisor==1){//se o divisor chegar a um quer dizer que não encontramos divisores != 1
        return 1;
    } else if(numero%divisor==0){//encontramos um divisor, logo o numero não é primo
        return 0;
    }
    return eh_primo(numero, divisor-1);
}

double prox_primo(int numero){
    if(numero==1){
        return 1;
    }
    if(eh_primo(numero, numero/2)==1){
        return numero;
    }
    return prox_primo(numero+1);
}

double Serie_funcoes(int numero_final, int contador, double acumulador){
    if(contador>numero_final){
        return acumulador;
    }
    acumulador=acumulador+fatorial_eficiente(contador, 1, 1)/prox_primo(contador);
    if(contador!=numero_final){
        printf("%d!/%.0lf + ", contador, prox_primo(contador));
    } else{
        printf("%d!/%.0lf", contador, prox_primo(contador));
    }
    return Serie_funcoes(numero_final, contador+1, acumulador);
}

int main(){
    int QuantidadeTermos;
    scanf("%d", &QuantidadeTermos);

    double resultado_final=Serie_funcoes(QuantidadeTermos, 1, 0);

    printf("\n%.2lf", resultado_final);
    return 0;
}