#include <stdio.h>


    

int main(){

    int QuantObstaculos;
    scanf("%d", &QuantObstaculos);

    int ArrayObstaculos[QuantObstaculos];
    for(int i=0; i<QuantObstaculos; i++) scanf("%d", &ArrayObstaculos[i]);

    int ObstaculoMaisDistante=0, ForcaDoPulo=1;

    for(int i=0; i<QuantObstaculos; i++) if(ArrayObstaculos[i]>ObstaculoMaisDistante) ObstaculoMaisDistante=ArrayObstaculos[i];

    while(1){
        int PosicaoAtual=0;
        int FlagBateu=0;
        while(PosicaoAtual<ObstaculoMaisDistante){
            PosicaoAtual+=ForcaDoPulo;
            for(int i=0; i<QuantObstaculos; i++) if(PosicaoAtual==ArrayObstaculos[i]) FlagBateu=1;  
        }
        if(FlagBateu==0){
            printf("%d", ForcaDoPulo);
            break;
        } else ForcaDoPulo++;
    }

    return 0;
}