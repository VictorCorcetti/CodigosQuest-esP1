#include <stdio.h>

int main(){
    int Matriz[3][3];
    
    for(int i=0; i<3; i++) for(int j=0; j<3; j++) scanf("%d", &Matriz[i][j]);

    int SomatorioPositivos=0;
    int MenorValor=Matriz[0][0];
    float cont=0;
    for(int i=0; i<3; i++) for(int j=0; j<3; j++){
        if(Matriz[i][j]>0){
            SomatorioPositivos+=Matriz[i][j];
            cont++;
        }
        if(Matriz[i][j]<MenorValor) MenorValor=Matriz[i][j];
    }
    
    float Media=SomatorioPositivos/cont;
    int SomaElementos=Matriz[0][1]+Matriz[0][2]+Matriz[1][0]+Matriz[1][2]+Matriz[2][0]+Matriz[2][1];
    int Delta=0;
    if(MenorValor%2==0) Delta=1;

    printf("%.2f %d %d %d", Media, MenorValor, Delta, SomaElementos);
    return 0;
}