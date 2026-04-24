#include <stdio.h>

    void Trocar(int *a,int *b){
        int aux=*a;
        *a=*b;
        *b=aux;
    }

    void Ssort(int Array[], int QuantNumeros){
        for(int i=0; i<QuantNumeros-1; i++){
            int IndiceMenor=i;
            for (int j=i+1; j<QuantNumeros; j++){
                if(Array[IndiceMenor]>Array[j]) IndiceMenor=j;
            }
            Trocar(&Array[IndiceMenor], &Array[i]);
        }
    }
int main(){

    int QuantNumeros, Digito;
    scanf("%d %d", &QuantNumeros, &Digito);

    int Array[QuantNumeros];
    for(int i=0; i<QuantNumeros; i++) scanf("%d", &Array[i]);

    Ssort(Array, QuantNumeros);

    int ArrayDosMaiores[5], indiceAtualDoArray=4;
    for(int i=0; i<5; i++) ArrayDosMaiores[i]= -1;

    for(int i=QuantNumeros-1; i>=0; i--){
        if((Array[i]-Digito)%10==0){
            ArrayDosMaiores[indiceAtualDoArray]=Array[i];
            indiceAtualDoArray--;
        }
    }
    for(int i=0; i<5; i++) printf("%d\n", ArrayDosMaiores[i]);
    return 0;
}