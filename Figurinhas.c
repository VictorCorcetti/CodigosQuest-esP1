#include <stdio.h>

int main(){
    int Quant_figurinhas=0;
    scanf("%d", &Quant_figurinhas);

    int figurinhas[Quant_figurinhas];

    for(int i=0; i<Quant_figurinhas; i++){
        scanf("%d", &figurinhas[i]);
    }

    int figurinhasJoao[Quant_figurinhas];
    int figurinhasMaria[Quant_figurinhas];
    int contJoao=0;
    int contMaria=0;

    for(int j=0; j<Quant_figurinhas; j++){
        if(figurinhas[j]%2==0){
            figurinhasJoao[contJoao]=figurinhas[j];
            contJoao++;
        } else{
            figurinhasMaria[contMaria]=figurinhas[j];
            contMaria++;
        }
    }
    printf("%d\n", contJoao);
    printf("%d\n", contMaria);


    //Codigo esta somando os valores das figurinhas repetidas tambem, devemos concertar isso.
    for(int k=0; k<contJoao; k++){
        for(int p=k+1; p<contJoao; p++){
            if(figurinhasJoao[k]==figurinhasJoao[p]) figurinhasJoao[k]=0;
        }
    }

    for(int l=0; l<contMaria; l++){
        for(int f=l+1; f<contMaria; f++){
            if(figurinhasMaria[l]==figurinhasMaria[f]) figurinhasMaria[l]=0;
        }
    }


    int acumuladorJoao=0;
    int acumuladorMaria=0;
    for(int m=0;m<contJoao;m++){
        acumuladorJoao=acumuladorJoao+figurinhasJoao[m];
    }

    for(int n=0;n<contMaria;n++){
        acumuladorMaria=acumuladorMaria+figurinhasMaria[n];
    }

    if(acumuladorJoao>acumuladorMaria) printf("%d", acumuladorJoao);
    else printf("%d", acumuladorMaria);
        
    return 0;
}