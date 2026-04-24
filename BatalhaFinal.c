#include <stdio.h>

int main(){
    int quantRodadas=0;
    scanf("%d", &quantRodadas);
    
    int acumuladorPedro=0, acumuladorTulio=0;
    for(int i=1;i<=quantRodadas;i++){
        int tamArrayPedro=0, tamArrayTulio=0;
        scanf("%d %d", &tamArrayPedro, &tamArrayTulio);

        int ArrayPedro[tamArrayPedro], ArrayTulio[tamArrayTulio];
        for(int j=0;j<tamArrayPedro;j++) scanf("%d", &ArrayPedro[j]);
        for(int j=0;j<tamArrayTulio;j++) scanf("%d", &ArrayTulio[j]);

        //Agora eh necessario ordenar os arrays
        for(int i=0; i<tamArrayPedro-1;i++){
            for(int j=0; j<tamArrayPedro-i-1;j++){
                
                if(ArrayPedro[j]>ArrayPedro[j+1]){
                    int aux=ArrayPedro[j];
                    ArrayPedro[j]=ArrayPedro[j+1];
                    ArrayPedro[j+1]=aux;
                }
            }
        }
        for(int i=0; i<tamArrayTulio-1;i++){
            for(int j=0; j<tamArrayTulio-i-1;j++){
                
                if(ArrayTulio[j]>ArrayTulio[j+1]){
                    int aux=ArrayTulio[j];
                    ArrayTulio[j]=ArrayTulio[j+1];
                    ArrayTulio[j+1]=aux;
                }
            }
        }
    
    int quantidadeRepeticoesPedro=1, numeroMaisRepeticoesPedro=ArrayPedro[tamArrayPedro-1], acumuladorUltimoMaiorPedro=0;
    for(int i=0; i<tamArrayPedro-1;i++){
    
        if(ArrayPedro[i]==ArrayPedro[i+1]){
            quantidadeRepeticoesPedro++;
            
            if(quantidadeRepeticoesPedro>=acumuladorUltimoMaiorPedro){
                acumuladorUltimoMaiorPedro=quantidadeRepeticoesPedro;
                numeroMaisRepeticoesPedro=ArrayPedro[i+1];
            }
        } else{
            quantidadeRepeticoesPedro=1;;

        }
    }

    int quantidadeRepeticoesTulio=1, numeroMaisRepeticoesTulio=ArrayTulio[tamArrayTulio-1], acumuladorUltimoMaiorTulio=0;
    for(int i=0; i<tamArrayTulio-1;i++){
        
        if(ArrayTulio[i]==ArrayTulio[i+1]){
            quantidadeRepeticoesTulio++;
        
            if(quantidadeRepeticoesTulio>=acumuladorUltimoMaiorTulio){
                acumuladorUltimoMaiorTulio=quantidadeRepeticoesTulio;
                numeroMaisRepeticoesTulio=ArrayTulio[i+1];
            }
        } else{
            quantidadeRepeticoesTulio=1;;

        }
    }

    printf("pedro: %d tulio: %d\n", numeroMaisRepeticoesPedro, numeroMaisRepeticoesTulio);

    if(numeroMaisRepeticoesPedro>numeroMaisRepeticoesTulio) acumuladorPedro++;
    else if(numeroMaisRepeticoesPedro<numeroMaisRepeticoesTulio) acumuladorTulio++;

    }

    if(acumuladorPedro>acumuladorTulio) printf("Pedro foi vitorioso com %d pontos", acumuladorPedro);
    else if(acumuladorPedro<acumuladorTulio) printf("Tulio foi vitorioso com %d pontos", acumuladorTulio);
    else printf("Tulio e Pedro empataram com %d pontos", acumuladorPedro);
    return 0;
}