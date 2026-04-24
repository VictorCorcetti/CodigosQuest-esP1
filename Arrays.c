#include <stdio.h>

    void trocar(int *a, int*b){
        int aux=*a;
        *a=*b;
        *b=aux;
    }

    void SSort(int Array[], int TamArray){
        for(int i=0; i<TamArray-1; i++){
            int MenorIndice=i;
            
            for(int j=i+1; j<TamArray; j++){

                if(Array[j]<Array[MenorIndice]) MenorIndice=j;
            }
            trocar(&Array[MenorIndice], &Array[i]);
        }

    }

    void SSortInvertido(int Array[], int TamArray){
        for(int i=0; i<TamArray-1; i++){
            int MenorIndice=i;
            
            for(int j=i+1; j<TamArray; j++){

                if(Array[j]>Array[MenorIndice]) MenorIndice=j;
            }
            trocar(&Array[MenorIndice], &Array[i]);
        }

    }

int main(){

    int TamA, TamB, QuantElementosA, QuantElementosB;
    scanf("%d %d %d %d", &TamA, &TamB, &QuantElementosA, &QuantElementosB);

    int ArrayA[TamA], ArrayB[TamB];

    for(int i=0; i<TamA; i++) scanf("%d", &ArrayA[i]);
    for(int i=0; i<TamB; i++) scanf("%d", &ArrayB[i]);

    SSort(ArrayA, TamA);
    SSortInvertido(ArrayB, TamB);

    //for(int i=0; i<TamA; i++) printf("%d ", ArrayA[i]);
    //for(int i=0; i<TamB; i++) printf("%d ", ArrayB[i]);

    if(ArrayA[QuantElementosA-1]<ArrayB[QuantElementosB-1]) printf("YES");
    else printf("NO");

    return 0;
}