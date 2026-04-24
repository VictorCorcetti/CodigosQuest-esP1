#include <stdio.h>

int main(){

    int QuantDias;
    scanf("%d", &QuantDias);

    int ValoresDasAcoes[QuantDias];
    for(int i=0; i<QuantDias; i++) scanf("%d", &ValoresDasAcoes[i]);

    int SomatorioIntervalo=0, SomatorioAux=0, PrimeiroDiaIntervalo=0, PrimeiroDiaAux=0, UltimoDiaMaiorIntervalo=0;
    for(int i=0; i<QuantDias; i++){
        if(i<QuantDias-1){
            if(ValoresDasAcoes[i]<ValoresDasAcoes[i+1]){
                if(SomatorioAux==0) PrimeiroDiaAux=i;
                SomatorioAux+=ValoresDasAcoes[i];
            }else{
                SomatorioAux+=ValoresDasAcoes[i];
                if(SomatorioAux>SomatorioIntervalo){
                    SomatorioIntervalo=SomatorioAux;
                    SomatorioAux=0;
                    PrimeiroDiaIntervalo=PrimeiroDiaAux;
                    PrimeiroDiaAux=0;
                    UltimoDiaMaiorIntervalo=i;
                } else{
                    SomatorioAux=0;
                    PrimeiroDiaAux=0;
                }
            } 
        } else{
                SomatorioAux+=ValoresDasAcoes[i];
                if(SomatorioAux>SomatorioIntervalo){
                    SomatorioIntervalo=SomatorioAux;
                    SomatorioAux=0;
                    PrimeiroDiaIntervalo=PrimeiroDiaAux;
                    PrimeiroDiaAux=0;
                    UltimoDiaMaiorIntervalo=i;
                }

        } 
    }
    printf("%d %d %d", PrimeiroDiaIntervalo+1, UltimoDiaMaiorIntervalo+1, SomatorioIntervalo);
    return 0;
}