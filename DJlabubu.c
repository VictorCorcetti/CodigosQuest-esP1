#include<stdio.h>


int teste_fib(int ID_disco, int posicao1, int posicao2){
    if(ID_disco==0){
        return 1;
    } else if(ID_disco==posicao2){
        return 1;
    } else if(posicao2>ID_disco){
        return 0;
    }
    return teste_fib(ID_disco, posicao2,posicao1+posicao2);
}


int eh_primo(int numero, int divisor){
     
    if(numero<=1){
    return 0;
    } else if(divisor==1){
        return 1;
    } else if(numero%divisor==0){
        return 0;
    }
    return eh_primo(numero, divisor-1);
}

int MDC(int N1, int N2){
    
    if(N1==0){
        return N2;
    } else if(N2==0){
        return N1;
    }
    
    if(N1>N2){
        
        if(N1%N2==0){
            return N2;
        }
        return MDC(N2, N1%N2);
        
    }
    if(N2%N1==0){
            return N1;
        }
        return MDC(N1, N2%N1);
}


int teste(int ID_disco, int posicao){

    if(eh_primo(ID_disco, ID_disco/2)==1 && MDC(posicao, ID_disco)==1 && teste_fib(ID_disco, 1, 1)==1){
        return 0;
    }

    return 1;
}

int IDs(int quantidade, int acumulador, int posicao){
    if(quantidade==0){
        return acumulador;
    }
    int disco;
    scanf("%d", &disco);
    
    int disco_ruim=teste(disco, posicao);

    if(disco_ruim==1){
        acumulador++;
    }
    return IDs(quantidade-1, acumulador, posicao+1);
}
int main(){
    int quantidade_discos;
    scanf("%d", &quantidade_discos);

    int discos_ruins=IDs(quantidade_discos, 0, 1);


    if(discos_ruins==0){
        printf("FESTA CONFIRMADA! XD");
    } else if((discos_ruins*100)/quantidade_discos<15){
        printf("TRIBUFU FOI DETIDO. :)");
    } else{
        printf("FESTA CANCELADA. :(");
    }
    return 0;
}