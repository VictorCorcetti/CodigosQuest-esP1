#include <stdio.h>

int main(){

    int Princesas, Votantes;
    scanf("%d %d", &Princesas, &Votantes);
    int Votacao[Votantes][Princesas];

    for(int i=0; i<Votantes; i++) for(int j=0; j<Princesas; j++) scanf("%d", &Votacao[i][j]);

    for(int i=0; i<Princesas; i++){
        int AcumuladorVotos=0;
        for(int j=0; j<Votantes; j++) AcumuladorVotos+=Votacao[j][i];
        printf("Princesa %d: %d voto(s)\n", i+1, AcumuladorVotos);
    }
    return 0;
}