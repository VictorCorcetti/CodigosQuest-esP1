#include <stdio.h>

int main(){
    int DimensaoX, DimensaoY;
    scanf("%d %d", &DimensaoX, &DimensaoY);

    int Matriz[DimensaoX][DimensaoY], flagPrimeiro=1;
    for(int i=0; i<DimensaoX; i++) for(int j=0; j<DimensaoY; j++) scanf("%d", &Matriz[i][j]);

    printf("[");
    for(int i=0; i<DimensaoX; i++) for(int j=0; j<DimensaoY; j++){
        int contadorAux=0;

        if(i-1<0) contadorAux++;
        else if(Matriz[i-1][j]>Matriz[i][j]) contadorAux++;

        if(i-1<0 || j-1<0) contadorAux++;
        else if(Matriz[i-1][j-1]>Matriz[i][j]) contadorAux++;

        if(j-1<0) contadorAux++;
        else if(Matriz[i][j-1]>Matriz[i][j]) contadorAux++;

        if(i+1>=DimensaoX || j-1<0) contadorAux++;
        else if(Matriz[i+1][j-1]>Matriz[i][j]) contadorAux++;

        if(i+1>=DimensaoX) contadorAux++;
        else if(Matriz[i+1][j]>Matriz[i][j]) contadorAux++;

        if(i+1>=DimensaoX || j+1>=DimensaoY) contadorAux++;
        else if(Matriz[i+1][j+1]>Matriz[i][j]) contadorAux++;

        if(j+1>=DimensaoY) contadorAux++;
        else if(Matriz[i][j+1]>Matriz[i][j]) contadorAux++;

        if(i-1<0 || j+1>=DimensaoY) contadorAux++;
        else if(Matriz[i-1][j+1]>Matriz[i][j]) contadorAux++;

        if(flagPrimeiro==1 && contadorAux==8){
            printf("(%d, %d)", i, j);
            flagPrimeiro=0;
        }else if(contadorAux==8) printf(", (%d, %d)", i, j);
    }

    printf("]");


    return 0;
}