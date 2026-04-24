#include <stdio.h>

int main(){
    int VidaLuke, VidaVader;
    scanf("%d %d", &VidaLuke, &VidaVader);

    int AtaqueLuke[3][3], AtaqueVader[3][3];
    
    while(scanf("%d", &AtaqueLuke[0][0])==1){
        scanf("%d %d", &AtaqueLuke[0][1], &AtaqueLuke[0][2]);
        for(int i=1; i<3; i++) for(int j=0; j<3; j++) scanf("%d", &AtaqueLuke[i][j]);
        for(int i=0; i<3; i++) for(int j=0; j<3; j++) scanf("%d", &AtaqueVader[i][j]);

        int FlagLukeDireita=0, FlagLukeEsquerda=0, FlagVaderDireita=0, FlagVaderEsquerda=0;
        
        if(AtaqueLuke[2][0]==1 && AtaqueLuke[1][1]==1 && AtaqueLuke[0][2]==1){
            if(AtaqueLuke[0][0]==0 && AtaqueLuke[0][1]==0 && AtaqueLuke[1][0]==0 && AtaqueLuke[1][2]==0 && AtaqueLuke[2][1]==0 && AtaqueLuke[2][2]==0){
                FlagLukeDireita++;
            }
        }
        if(AtaqueVader[2][0]==1 && AtaqueVader[1][1]==1 && AtaqueVader[0][2]==1){
            if(AtaqueVader[0][0]==0 && AtaqueVader[0][1]==0 && AtaqueVader[1][0]==0 && AtaqueVader[1][2]==0 && AtaqueVader[2][1]==0 && AtaqueVader[2][2]==0){
                FlagVaderDireita++;
            }
        }
        if(AtaqueLuke[0][0]==1 && AtaqueLuke[1][1]==1 && AtaqueLuke[2][2]==1){
            if(AtaqueLuke[2][0]==0 && AtaqueLuke[0][1]==0 && AtaqueLuke[1][0]==0 && AtaqueLuke[1][2]==0 && AtaqueLuke[2][1]==0 && AtaqueLuke[0][2]==0){
                FlagLukeEsquerda++;
            }
        }
        if(AtaqueVader[0][0]==1 && AtaqueVader[1][1]==1 && AtaqueVader[2][2]==1){
            if(AtaqueVader[2][0]==0 && AtaqueVader[0][1]==0 && AtaqueVader[1][0]==0 && AtaqueVader[1][2]==0 && AtaqueVader[2][1]==0 && AtaqueVader[0][2]==0){
                FlagVaderDireita++;
            }
        }

        if((FlagLukeDireita==1 && FlagVaderDireita==1) || (FlagLukeEsquerda==1 && FlagVaderEsquerda==1)){
            VidaVader-=15;
            VidaLuke-=15;
        } 
        else if((FlagLukeDireita==1 && FlagVaderEsquerda==1) || (FlagLukeEsquerda==1 && FlagVaderDireita==1));
        else if((FlagLukeDireita==1 && FlagVaderDireita==0) || (FlagLukeEsquerda==1 && FlagVaderDireita==0)) VidaVader-=15;
        else if((FlagVaderDireita==1 && FlagLukeDireita==0) || (FlagVaderEsquerda==1 && FlagLukeDireita==0)) VidaLuke-=15;
    }
    if(VidaLuke>VidaVader) printf("Luke Skywalker venceu.");
    else if(VidaLuke==VidaVader) printf("Houve empate.");
    else printf("Darth Vader venceu.");
    return 0;
}