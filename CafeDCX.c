#include <stdio.h>

void Cafe(int acumulador, int contador){
    if(contador==7){
        printf("%d", acumulador);
        printf("\n%d", acumulador*2/7);
        return;
    }
    int quantidade;
    char tipo;
    scanf("%d %c", &quantidade, &tipo);

    if(tipo=='p' || tipo=='P'){
        acumulador=acumulador+quantidade*10;
    } else{
        acumulador=acumulador+quantidade*16;
    }
    contador++;
    return Cafe(acumulador, contador);
}
int main(){
    Cafe(0, 0);
    return 0;
}