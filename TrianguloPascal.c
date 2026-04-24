#include <stdio.h>

int main(){
    int QuantLinhas;
    scanf("%d", &QuantLinhas);

    printf("1\n");

    int ArrayAnterior[99], ArrayAtual[99], QuantElementos=2;
    ArrayAtual[0]=1;
    ArrayAtual[1]=1;

    for(int i=2; i<=QuantLinhas; i++){
        
        for(int j=0; j<QuantElementos; j++){
            if(j!=QuantElementos-1) printf("%d ", ArrayAtual[j]);
            else printf("%d\n", ArrayAtual[j]);
        }

        
        for(int j=0; j<QuantElementos; j++) ArrayAnterior[j]=ArrayAtual[j];
        QuantElementos++;
        ArrayAtual[0]=1;
        ArrayAtual[QuantElementos-1]=1;
        for(int j=1; j<QuantElementos-1; j++) ArrayAtual[j]=ArrayAnterior[j]+ArrayAnterior[j-1];
    }
    
    return 0;
}