#include <stdio.h>

int main(){
    int tamCorredor, QuantBotoes;
    scanf("%d %d", &tamCorredor, &QuantBotoes);

    int PosicoesBotoes[QuantBotoes];
    for(int i=0; i<QuantBotoes; i++) scanf("%d", &PosicoesBotoes[i]);

    int PosicaoInicial, Quantparadas;
    scanf("%d %d", &PosicaoInicial, &Quantparadas);

    int Paradas[Quantparadas], acumuladorparadas=PosicaoInicial;
    for(int i=0; i<Quantparadas; i++){
        int parada;
        scanf("%d", &parada);
        
        Paradas[i]=(acumuladorparadas+parada)%tamCorredor;
        acumuladorparadas+=parada;
    }

    //Tirando as repeticoes das paradas:
    for(int i=0; i<Quantparadas; i++) for(int j=i+1; j<Quantparadas; j++) if(Paradas[i]==Paradas[j]) Paradas[j]=-1;
    // Teste: for(int i=0; i<Quantparadas; i++) printf("%d ", Paradas[i]);

    int contadorB=QuantBotoes;
    for(int i=0; i<contadorB; i++){

        for(int j=0; j<Quantparadas; j++){
            if(PosicoesBotoes[i]==Paradas[j]){
                QuantBotoes--;
            }
        }
    }

    if(QuantBotoes==0) printf("S");
    else printf("N");
    return 0;
}