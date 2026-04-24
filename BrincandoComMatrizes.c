#include <stdio.h>

int main(){
    int Matriz[3][3];
    for(int i=0; i<3; i++) for(int j=0; j<3; j++) scanf("%d", &Matriz[i][j]);
    
    float SomaTotal=0;
    int maior=Matriz[0][0];

    for(int i=0; i<3; i++) for(int j=0; j<3; j++){
        SomaTotal+=Matriz[i][j];
        if(Matriz[i][j]>maior) maior=Matriz[i][j];
    }

    int delta=0;
    if(maior>0){
        delta=1;
    } else if(maior<0){
        delta=-1;
    }

    int somaDiagonal=Matriz[0][0] + Matriz[1][1] + Matriz[2][2];

    printf("%.2f ", SomaTotal/9);
    printf("%d ", maior);
    printf("%d ", delta);
    printf("%d", somaDiagonal);

    return 0;
}