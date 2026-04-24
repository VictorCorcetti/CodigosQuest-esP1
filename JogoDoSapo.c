#include <stdio.h>

int main(){
    int QuantCasasTabuleiro, QuantJogadores, Rodadas;
    scanf("%d %d %d", &QuantCasasTabuleiro, &QuantJogadores, &Rodadas);

    int ValorCasasTabuleiro[QuantCasasTabuleiro];
    for(int i=0; i<QuantCasasTabuleiro; i++) scanf("%d", &ValorCasasTabuleiro[i]);

    int PosicaoJogadores[QuantJogadores];
    for(int i=0; i<QuantJogadores; i++) PosicaoJogadores[i]=0;

    for(int i=1; i<=Rodadas; i++) for(int j=0; j<QuantJogadores; j++){
        int DadoAtual;
        scanf("%d", &DadoAtual);

        int CasaTemporaria=(PosicaoJogadores[j]+DadoAtual)%QuantCasasTabuleiro;
        
        int CasaNova=CasaTemporaria+ValorCasasTabuleiro[CasaTemporaria];
        if(CasaNova<0) while(CasaNova<0) CasaNova+=QuantCasasTabuleiro;
        CasaNova=CasaNova%QuantCasasTabuleiro;
        PosicaoJogadores[j]=CasaNova;
    }

    for(int j=0; j<QuantJogadores; j++) printf("%d\n", PosicaoJogadores[j]);
    return 0;
}