#include <stdio.h>

int EhPrimo(int numero, int divisor){
    //lembrar que ao chamar a função deve-se chamar (numero, numero/2)
    
    if(numero==1) return 0;
    if(divisor<=1){//se o divisor chegar a um quer dizer que não encontramos divisores != 1
        return 1;
    } else if(numero%divisor==0){//encontramos um divisor, logo o numero não é primo
        return 0;
    }
    return EhPrimo(numero, divisor-1);
}

int Divisores(int Numero, int i, int Somatorio){

    if(Numero%i==0) Somatorio+=i;
    if(i*2>=Numero) return Somatorio;

    return Divisores(Numero, i+1, Somatorio);
}

int main(){
    int NumeroAtual=1, MaiorPrimo=-1, MenorSomaNaoPrimos=99999999;

    while(NumeroAtual>0){
        scanf("%d", &NumeroAtual);

        if(NumeroAtual<=0) break;
        
        int Ehprimo=EhPrimo(NumeroAtual, NumeroAtual/2);

        if(Ehprimo==1 && NumeroAtual>MaiorPrimo) MaiorPrimo=NumeroAtual;
        else if(Ehprimo==0){
            int SomatorioAtual=Divisores(NumeroAtual, 2, 1);
            if(SomatorioAtual<MenorSomaNaoPrimos) MenorSomaNaoPrimos=SomatorioAtual;
        }
    }
    //printf("%d %d", MaiorPrimo, MenorSomaNaoPrimos);


    if(MaiorPrimo!=-1) printf("Maior numero primo: %d\n", MaiorPrimo);
    else printf("Nenhum numero primo foi digitado\n");

    if(MenorSomaNaoPrimos!=99999999) printf("A Menor soma dos divisores: %d\n", MenorSomaNaoPrimos);
    else printf("Nenhum numero nao primo foi digitado\n");

    if(MaiorPrimo>3*MenorSomaNaoPrimos) printf("Deu a logica, computos campeao!");
    else printf("eh mafiaaaaa!");
}