#include <stdio.h>


int main(){
    float DistanciaTotal, R, L, P, G;
    scanf("%f %f %f %f %f", &DistanciaTotal, &R, &L, &P, &G);
    int FlagPodeViajar=0;
   
    if(DistanciaTotal<=L*10) FlagPodeViajar=1;
    else{
        float DistanciaEntrePostos=DistanciaTotal/(P+1), DistanciaPercorrida=0, DistanciaRestante=DistanciaTotal;
        
        if(DistanciaEntrePostos<=L*10){
            DistanciaPercorrida=L*10;
            L=0;
            DistanciaRestante-=DistanciaPercorrida;
            R-=(DistanciaRestante/10)*G;

            if(R>=0) FlagPodeViajar=1;
            else FlagPodeViajar=0;
        } else FlagPodeViajar=0;
    }

    if(FlagPodeViajar==1) printf("Pode viajar.\nR$: %d", (int)R);
    else printf("Nao pode viajar.");
}

