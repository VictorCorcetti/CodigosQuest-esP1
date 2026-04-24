#include <stdio.h>

int main(){
    int Linhas, Colunas;
    scanf("%d %d", &Linhas, &Colunas);

    int Mapa[Linhas][Colunas];
    for(int i=0; i<Linhas; i++) for(int j=0; j<Colunas; j++) scanf("%d", &Mapa[i][j]);

    int Movimentos;
    scanf("%d", &Movimentos);
    char Direcao[Movimentos+1];

    for(int i=0; i<Movimentos; i++) scanf(" %c", &Direcao[i]);

    int LinhaAtual, ColunaAtual;
    scanf("%d %d", &LinhaAtual, &ColunaAtual);

    for(int i=0; i<Movimentos; i++){
        if(Direcao[i]=='C') if(LinhaAtual-1>=0 && Mapa[LinhaAtual-1][ColunaAtual]==1) LinhaAtual--;
        if(Direcao[i]=='B') if(LinhaAtual+1<Linhas && Mapa[LinhaAtual+1][ColunaAtual]==1) LinhaAtual++;
        if(Direcao[i]=='D') if(ColunaAtual+1<Colunas && Mapa[LinhaAtual][ColunaAtual+1]==1) ColunaAtual++;
        if(Direcao[i]=='E') if(ColunaAtual-1>=0 && Mapa[LinhaAtual][ColunaAtual-1]==1) ColunaAtual--;
    }

    printf("(%d,%d)", LinhaAtual, ColunaAtual);

    return 0;
}