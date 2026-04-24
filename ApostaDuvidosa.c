#include <stdio.h>

int main(){
    int Apostas;
    scanf("%d", &Apostas);

    for(int q=1; q<=Apostas; q++){
        int LadoMatriz;
        scanf("%d", &LadoMatriz);
    
        int MatrizQuadrada[LadoMatriz][LadoMatriz];
        for(int i=0; i<LadoMatriz; i++) for(int j=0; j<LadoMatriz; j++) scanf("%d", &MatrizQuadrada[i][j]);

        //Com a Matriz lida, agora eh feita a verificacao da soma
        int SomaLinha1=0, aux=0, FlagErro=0;
        for(int i=0; i<LadoMatriz; i++) SomaLinha1+=MatrizQuadrada[0][i];
        //SomaLinha1 agora tem o valor da primeira linha da Matriz
        //Conferindo as N linhas;
        for(int i=0; i<LadoMatriz; i++){
            aux=0;
            for(int j=0; j<LadoMatriz; j++){
                if(j<LadoMatriz) aux+=MatrizQuadrada[i][j];
                else if(aux!=SomaLinha1){
                    FlagErro=1;
                    break;
                }

            
            }
        }
        
        //Conferindo as N colunas;
        for(int i=0; i<LadoMatriz; i++){
            aux=0;
            for(int j=0; j<LadoMatriz; j++){
                if(j<LadoMatriz) aux+=MatrizQuadrada[j][i];
                else if(aux!=SomaLinha1){
                    FlagErro=1;
                    break;
                }

            
            }
        }
        
        aux=0;
        //Conferindo a diagonal principal
        for(int i=0; i<=LadoMatriz; i++){
            if(i<LadoMatriz) aux+=MatrizQuadrada[i][i];
            else if(aux!=SomaLinha1){
                FlagErro=1;
                break;
            }
        }
        
        aux=0;
        //Conferindo a diagonal secundaria
        int auxLinha=0, auxColuna=LadoMatriz-1;
        for(int i=0; i<=LadoMatriz; i++){
            if(i<LadoMatriz){
            aux+=MatrizQuadrada[auxLinha][auxColuna];
            auxLinha++;
            auxColuna--;
            } else if(aux!=SomaLinha1){
                FlagErro=1;
                break;
            }
        }

        //printando a resposta usando a Flag;
        if(FlagErro==0) printf("Eh quadrado magico!!!\n");
        else printf("Nao eh!!!\n");
    }
    return 0;
}