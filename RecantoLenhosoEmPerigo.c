#include <stdio.h>

int main(){

    /*int Numero=0;
    for(int i=4; i>=0; i--){
        int algarismo;
        scanf("%d", &algarismo);
        Numero=(Numero*10)+algarismo;
    }*/
    int array[5], PosicaoArray=0;
    for(int i=0; i<5; i++){
        int algarismo;
        scanf("%d", &algarismo);
        if(algarismo==0 && PosicaoArray==0) algarismo=0;
        else{
            array[PosicaoArray]=algarismo;
            PosicaoArray++;
        }
    }
    PosicaoArray--;
    int auxPosicaoArray=PosicaoArray;

    int FlagEhPalindromo=1;
    for(int i=0; i<PosicaoArray; i++){

        if(array[i]!=array[PosicaoArray]) FlagEhPalindromo=0;
        PosicaoArray--;
    }
    
    int Numero=0;
    for(int i=0; i<=auxPosicaoArray; i++) Numero=Numero*10 + array[i];

    if(FlagEhPalindromo==1) printf("Feldspato, de um esporro no Gabro por mim");
    else{
        if(Numero % 2==0 && Numero % 7!=0){
            printf("Feldspato, va para Gemeo Calido");
        }else if(Numero % 7==0 && Numero % 2!=0){
            printf("Feldspato, va para Gemeo Cinzento");
        }else if(Numero>=50000){
            printf("Feldspato, va para Vale Incerto");
        }else if(Numero>=100){
            printf("Feldspato, va para Profundezas do Gigante");
        }else if(Numero==1){
            printf("Feldspato, va para Abrolho Sombrio");
        }else{
            printf("Feldspato, foi um erro de leitura");
        }
    }
}