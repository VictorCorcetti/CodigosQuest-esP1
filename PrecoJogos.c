#include <stdio.h>

int main(){
    int Quant_jogos;
    scanf("%d", &Quant_jogos);

    for(int cont=0; cont!=Quant_jogos; cont++){
        int dificuldade;
        double preco;
        scanf("%d %lf", &dificuldade, &preco);

        double decremento;
        if(dificuldade==0){
            decremento=0.25;
        } else if(dificuldade==1){
            decremento=0.20;
        } else if(dificuldade==2){
            decremento=0.18;
        } else if(dificuldade==3){
            decremento=0.15;
        } else if(dificuldade==4){
            decremento=0.12;
        } else{
            decremento=0.10;
        }

        for(int ano=1; ano<=3; ano++){
            if(preco<=100){
                
                if(preco>45.0){
                     preco=preco-preco*decremento/2;
                }
            } else{
                preco=preco-preco*decremento;
            }
        }
        if(preco<=45){
            preco=45;
        }
        printf("Jogo[%d] = R$%.2lf\n", cont, preco);
    }
    return 0;
}