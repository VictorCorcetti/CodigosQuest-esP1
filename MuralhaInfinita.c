#include <stdio.h>



int viagem(int contadorDias, int primeiroDia, int SituacaoPrimeiroDia, int acumuladorMoedas, int Yatual, int Xatual){
    if(contadorDias==0){
        return acumuladorMoedas;
    }

    char direcao;
    scanf(" %c", &direcao);

    if(contadorDias==primeiroDia){
        if(direcao=='D'){
            Xatual++;
            SituacaoPrimeiroDia=1;
            return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
        } else{
            Yatual++;
            SituacaoPrimeiroDia=2;
            return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
        }}

    if(direcao=='D'){
            Xatual++;
        } else{
            Yatual++;
        }

    if(SituacaoPrimeiroDia==1 && acumuladorMoedas%2==0 && Yatual>Xatual){
        acumuladorMoedas++;
        return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
    } else if(SituacaoPrimeiroDia==1 && acumuladorMoedas%2!=0 && Xatual>Yatual){
        acumuladorMoedas++;
        return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
    } else if(SituacaoPrimeiroDia==2 && acumuladorMoedas%2==0 && Xatual>Yatual){
        acumuladorMoedas++;
        return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
    } else if(SituacaoPrimeiroDia==2 && acumuladorMoedas%2!=0 && Yatual>Xatual){
        acumuladorMoedas++;
        return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
    }


    return viagem(contadorDias-1, primeiroDia, SituacaoPrimeiroDia, acumuladorMoedas, Yatual, Xatual);
    }
    
    
int main(){
    int diasDeViagem;
    scanf("%d", &diasDeViagem);

    int QuantidadeDeMoedas=viagem(diasDeViagem, diasDeViagem, 0, 0, 0, 0);

    printf("%d", QuantidadeDeMoedas);
    return 0;
}