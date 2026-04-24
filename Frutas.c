#include <stdio.h>
#include <string.h>

int main(){
    int rodadas;
    scanf("%d", &rodadas);

    char CharVazio = ' ';
    float acumuladorPeso, acumuladorPreco;

    for(int i=1; i<=rodadas; i++){
        float valorDoDia=0;
        char frutas[999];
        scanf("%f", &valorDoDia);
        getchar();

        fgets(frutas, 999, stdin);

        int ContFrutasDia=1, tam=strlen(frutas);
        for(int i=0; i<=tam; i++) if(frutas[i]==CharVazio) ContFrutasDia++;

        printf("dia %d: %d kg\n", i, ContFrutasDia);

        acumuladorPeso+=ContFrutasDia;
        acumuladorPreco+=valorDoDia;
    
    }
    
    printf("%.2f kg por dia\n", acumuladorPeso/rodadas);
    printf("R$ %.2f por dia", acumuladorPreco/rodadas);
    return 0;
}