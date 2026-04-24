#include<stdio.h>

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

int somatorio_algarismos(int valor){
    if(valor==0){
        return 0;
    }
    return (valor % 10) + somatorio_algarismos(valor / 10);
}

int jogo(int numero_base, int novo_numero){
    int primobase=eh_primo(numero_base, numero_base/2);
    int primonovo=eh_primo(novo_numero, novo_numero/2);

    if(primobase==1 && primonovo==1){
        return numero_base+novo_numero;
    }

    int somatoriobase=somatorio_algarismos(numero_base);
    int somatorionovo=somatorio_algarismos(novo_numero);

    return somatorionovo*somatoriobase;
}


int rodadas(int quantidade_rodadas, int numero_inicial){

    if(quantidade_rodadas==0){
        return numero_inicial;
    } 

    int novo_numero;
    scanf("%d", &novo_numero);
    
    int novo_inicial=jogo(numero_inicial, novo_numero);

    return rodadas(quantidade_rodadas-1, novo_inicial);
}


int main(){
    int quantidade_rodadas, numero_inicial;
    scanf("%d%d", &quantidade_rodadas, &numero_inicial);

    int numero_final=rodadas(quantidade_rodadas, numero_inicial);

    printf("%d", numero_final);
    return 0;
}