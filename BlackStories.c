#include <stdio.h>

int main(){
    int NmrSuspeitos, NmrTestemunhas;
    scanf("%d %d", &NmrSuspeitos, &NmrTestemunhas);

//criando o array de suspeitos e zerando todas as casas dele
    int ArraySuspeitos[NmrSuspeitos];
    for(int s=0; s<NmrSuspeitos; s++) ArraySuspeitos[s]=0;

//lendo os testemunhos e incluindo os pontos no array

    for(int t=1;NmrTestemunhas>=t;t++){
        int suspeitoInicial, suspeitoFinal;
        scanf("%d %d", &suspeitoInicial, &suspeitoFinal);

        for(int i=suspeitoInicial; i<=suspeitoFinal; i++) ArraySuspeitos[i]++;
    }

//printando array de suspeitos ja com seus respectivos pontos de suspeita
    for(int i=0; i<NmrSuspeitos; i++){
        printf("%d", ArraySuspeitos[i]);
        if(i!=NmrSuspeitos-1){
        printf(" ");
        }
    } 

//descobrindo o maior ponto de suspeita
    int maiorPonto=0;
    for(int i=0; i<NmrSuspeitos; i++) if(ArraySuspeitos[i]>maiorPonto) maiorPonto=ArraySuspeitos[i];
    printf("\n%d\n", maiorPonto);

//descobrindo a sequencia com os maiores pontos de suspeita 
    int maiorInicial=0, maiorFinal=0, aux=0, auxMaiorInicial=0, auxMaiorFinal=0;
    for(int i=0; i<NmrSuspeitos; i++){
        
        if(ArraySuspeitos[i]==maiorPonto){
            maiorInicial=i;
            for(int j=i; ArraySuspeitos[j]==maiorPonto; j++){
                maiorFinal=j;
                i=maiorFinal;
            }
            //descobrindo a quantidade de elementos da maior sequencia
            int quantidade=maiorFinal-maiorInicial+1;
            
            if(quantidade>aux){
                aux=quantidade;
                auxMaiorInicial=maiorInicial;
                auxMaiorFinal=maiorFinal;
            } 
            printf("%d %d\n", maiorInicial, maiorFinal);
        }
    }
    printf("maior sequencia: %d\n", aux);
    printf("comeca em: %d\n", auxMaiorInicial);
    printf("termina em: %d\n", auxMaiorFinal);

    return 0;
}

