#include <stdio.h>

int main(){
    int TamArray=0;
    scanf("%d", &TamArray);

    int vetor[TamArray];

    for(int i=0; i<TamArray; i++){
        scanf("%d", &vetor[i]);
    }

    for(int j=TamArray-1; j>=0 ; j--){
        if(j!=0){
            printf("%d ", vetor[j]);
        } else{
            printf("%d", vetor[0]);
        }
    }
    return 0;
}
