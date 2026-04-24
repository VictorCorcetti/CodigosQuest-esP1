//Clodes ataca sempre primeiro
//Bezaliel nunca usa a habilidade
//A entrada é Vc Vb Dc Db

#include<stdio.h>
#include<math.h>

int batalha(int VidaC,int VidaB,int DanoC,int DanoB, int rounds){
    if(rounds*DanoC>=VidaB){
        return 1;//Clods ganhou
    } else if(VidaC<=0){
        return 2;//Bezaliel venceu
    }
    return batalha(VidaC-DanoB, VidaB, DanoC+50, DanoB, rounds-1);
    
}
void Rodadas(int NmrRodadas){
    if(NmrRodadas==0){
        return;
    }
    int VidaC, VidaB, DanoC, DanoB;
    scanf("%d%d%d%d", &VidaC, &VidaB, &DanoC, &DanoB);
    int RoundsPossiveis;

    if(VidaC%DanoB==0){
        RoundsPossiveis=VidaC/DanoB;
    } else{
        RoundsPossiveis=(VidaC/DanoB)+1;
    }
    int resultado= batalha(VidaC, VidaB, DanoC, DanoB, RoundsPossiveis);
    
    if(resultado==1){
        printf("Clodes\n");
    } else if(resultado==2){
        printf("Bezaliel\n");
    }
    return Rodadas(NmrRodadas-1);
}

int main(){
    int rodadas;
    scanf("%d", &rodadas);

    Rodadas(rodadas);
    return 0;
}