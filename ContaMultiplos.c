#include <stdio.h>

int main(){
    int N1, N2;
    int maior, menor;
    scanf("%d %d", &N1, &N2);

    if( N1>N2){
        maior=N1;
        menor=N2;
    }else{
        maior=N2;
        menor=N1;
    }
    int contador=1;
    int acumulador=0;
    while(maior*contador<50){
        if(maior*contador%menor==0){
            acumulador++;
        }
        contador++;
    }
    printf("%d", acumulador);
    return 0;
}