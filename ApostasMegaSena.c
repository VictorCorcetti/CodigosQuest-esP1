#include <stdio.h>
#include <string.h>

int main(){
    int Jogadores;
    scanf("%d", &Jogadores);
    getchar();

    char Jogos[Jogadores][100];

    for(int i=0; i<Jogadores; i++){
    fgets(Jogos[i], 100, stdin);
    Jogos[i][strcspn(Jogos[i], "\n")]= '\0';
    }

    int NumerosSorteados[6];
    for(int i=0; i<6; i++) scanf("%d", &NumerosSorteados[i]);
    
    int AcumuladorGanhadores = 0;
    
    for (int i = 0; i < Jogadores; i++) {
        
        int acertosDoJogador = 0;
        int numeroAtual = 0;

        for (int j = 0; j < 100; j++) {
            char caractere = Jogos[i][j];

            if (caractere >= '0' && caractere <= '9') {
                int digito = caractere - '0';
                numeroAtual = (numeroAtual * 10) + digito;
            }
            else if (caractere == ',' || caractere == '\0') {
                  
                for (int k = 0; k < 6; k++) {
                    if (numeroAtual == NumerosSorteados[k]) {
                        acertosDoJogador++;
                        break;
                    }
                }
                
                numeroAtual = 0;
            }

            if (caractere == '\0') break;
        }

        if (acertosDoJogador == 6) AcumuladorGanhadores++;
    }
    printf("Total de ganhadores: %d", AcumuladorGanhadores);
    return 0;
}