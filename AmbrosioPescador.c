#include <stdio.h>

int main(){

    int InicioRede, Y1, FinalRede, Y2, Sentido, PosicaoCardume, Y3;
    scanf("%d %d %d %d %d %d %d", &InicioRede, &Y1, &FinalRede, &Y2, &Sentido, &PosicaoCardume, &Y3);

    if(InicioRede<=FinalRede){

        if(Sentido==0){
            if(FinalRede>=PosicaoCardume) printf("S");
            else printf("N");
        } else{
            if(InicioRede<=PosicaoCardume) printf("S");
            else printf("N");
        }
    } else{
        if(Sentido==0){
            if(FinalRede<=PosicaoCardume) printf("S");
            else printf("N");
        } else{
            if(InicioRede>=PosicaoCardume) printf("S");
            else printf("N");
        }
    }
}