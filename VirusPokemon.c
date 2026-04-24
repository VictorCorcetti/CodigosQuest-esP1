#include <stdio.h>
#include <string.h>

typedef struct Pokemon{
    int FlagOcupado;
    char Nome[101];
    int vacinado;
    int contagioso;
    int infectado;
    
}Pokemon;

int main(){
    int LadoMatriz=0, QuantidadePokemon=0;
    scanf("%d %d", &LadoMatriz, &QuantidadePokemon);


    Pokemon Vetor[LadoMatriz][LadoMatriz];
    for (int i=0; i<LadoMatriz; i++) for (int j=0; j<LadoMatriz; j++){
        Vetor[i][j].FlagOcupado=0;
        Vetor[i][j].vacinado=1;
        Vetor[i][j].contagioso=0;
        Vetor[i][j].infectado=0;
    }

    for(int i=0; i<QuantidadePokemon; i++){
        int X, Y;
        scanf("%d %d ", &X, &Y);
        
        scanf(" %s", Vetor[X][Y].Nome);
        scanf("%d %d %d", &Vetor[X][Y].vacinado, &Vetor[X][Y].contagioso, &Vetor[X][Y].infectado);

        //printf("%d %d\n", X, Y);
        //printf("%s\n", Vetor[X][Y].Nome);
        //printf("%d %d %d", Vetor[X][Y].vacinado, Vetor[X][Y].contagioso, Vetor[X][Y].infectado);
        Vetor[X][Y].FlagOcupado=1;
    }

    for (int i=0; i<LadoMatriz; i++) for (int j=0; j<LadoMatriz; j++){
        if(Vetor[i][j].vacinado==0 && Vetor[i][j].contagioso==1 && Vetor[i][j].infectado==1){
            
            if(i+1<LadoMatriz && Vetor[i+1][j].FlagOcupado==1 && Vetor[i+1][j].vacinado==0 && Vetor[i+1][j].infectado==0){
                Vetor[i+1][j].infectado=1;
                Vetor[i+1][j].contagioso=0;
            }

            if(j+1<LadoMatriz && Vetor[i][j+1].FlagOcupado==1 && Vetor[i][j+1].vacinado==0 && Vetor[i][j+1].infectado==0){
                Vetor[i][j+1].infectado=1;
                Vetor[i][j+1].contagioso=0;
            }
            
            if(i-1>=0 && Vetor[i-1][j].FlagOcupado==1 && Vetor[i-1][j].vacinado==0 && Vetor[i-1][j].infectado==0) {
                Vetor[i-1][j].infectado=1;
                Vetor[i-1][j].contagioso=0;
            }

            if(j-1>=0 && Vetor[i][j-1].FlagOcupado==1 && Vetor[i][j-1].vacinado==0 && Vetor[i][j-1].infectado==0){
                Vetor[i][j-1].infectado=1;
                Vetor[i][j-1].contagioso=0;
            }
        }
    }

    for (int i=0; i<LadoMatriz; i++) for (int j=0; j<LadoMatriz; j++) if(Vetor[i][j].infectado==1) printf("%s\n", Vetor[i][j].Nome);
    return 0;
}