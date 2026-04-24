#include <stdio.h>

int main(){
    int QuantCaixas, FlagNenhumaCaixa=1;
    scanf("%d", &QuantCaixas);

    for(int i=1; i<=QuantCaixas; i++){
        int Largura, Profundidade, Altura;
        scanf("%d %d %d", &Largura, &Profundidade, &Altura);
        
        if(Altura<=10){
            FlagNenhumaCaixa=0;
            printf("%d\n", Altura*Profundidade*Largura);
        }
    }
    if(FlagNenhumaCaixa==1) printf("Nenhuma caixa passa pelo tunel!");
    return 0;
}