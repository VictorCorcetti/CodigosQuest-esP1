#include <stdio.h>

int main(){
    int quantBuracos;
    scanf("%d", &quantBuracos);

    int buracos[quantBuracos];
    for(int i=0;i<quantBuracos;i++) scanf("%d", &buracos[i]);

    int verificacao[quantBuracos];
    for(int v=0;v<quantBuracos;v++) verificacao[v]=0;


    int acumuladorTocas=0;
    int aux;

    for(int j=0; j<quantBuracos; j++){
        if(verificacao[j]==0){
            acumuladorTocas++;
            verificacao[j]=1;
            aux=buracos[j];
            while(verificacao[aux]==0){
                
                if(verificacao[aux]==0){
                    verificacao[aux]=1;
                    aux=buracos[aux];
                } 
            }
        }
    }
    printf("%d", acumuladorTocas);
    return 0;
}