#include <stdio.h>

    void Trocar(int *a, int *b){
        int aux=*a;
        *a=*b;
        *b=aux;
    }

    void SSort(int Array[], int TamArray){
        for(int i=0; i<TamArray-1; i++){
            int MenorIndice=i;
            for(int j=i+1; j<TamArray; j++){
                
                if(Array[MenorIndice]>Array[j]) MenorIndice=j;
            }
            Trocar(&Array[i], &Array[MenorIndice]);
        }
    }

int main(){
    int Opcao, TamA, TamB;
    scanf("%d", &Opcao);

    scanf("%d", &TamA);
    int ArrayA[TamA];
    for(int i=0; i<TamA; i++) scanf("%d", &ArrayA[i]);

    scanf("%d", &TamB);
    int ArrayB[TamB];
    for(int i=0; i<TamB; i++) scanf("%d", &ArrayB[i]);

    int TamC=TamA+TamB;
    int ArrayC[TamC];

    if(Opcao==1){
        int PosicaoAtual=0;
        for(int i=0; i<TamA; i++){
            ArrayC[PosicaoAtual]=ArrayA[i];
            PosicaoAtual++;
        }
        for(int i=0; i<TamB; i++){
            int flag=1;
            for(int j=0; j<TamA; j++) if(ArrayB[i]==ArrayA[j]) flag=0;

            if(flag==1){
                ArrayC[PosicaoAtual]=ArrayB[i];
                PosicaoAtual++;
            }
        }
        
        SSort(ArrayC, PosicaoAtual);
        //for(int i=0; i<TamC; i++) printf("%d ", ArrayC[i]);
        

        if(PosicaoAtual==0) printf("empty");
        else {
            for(int i=0; i<PosicaoAtual-1; i++)  printf("%d ", ArrayC[i]);
            printf("%d", ArrayC[PosicaoAtual-1]);
        }  
    }
    else{
        int PosicaoAtualC=0;
        for(int i=0; i<TamA; i++) for(int j=0; j<TamB; j++) if(ArrayA[i]==ArrayB[j]){

            ArrayC[PosicaoAtualC]=ArrayA[i];
            PosicaoAtualC++;
        }

        SSort(ArrayC, PosicaoAtualC);

        if(PosicaoAtualC==0) printf("empty");
        else {
            for(int i=0; i<PosicaoAtualC-1; i++)  printf("%d ", ArrayC[i]);
            printf("%d", ArrayC[PosicaoAtualC-1]);
        }    

    }
    return 0;
}