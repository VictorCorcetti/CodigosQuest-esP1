#include<stdio.h>

int main(){

    
    int tipo=0;
    float Debito, Credito;
    float SomatorioDebito=0, SomatorioCredito=0;

    while(tipo!=-1){
    
        scanf("%d", &tipo);

        if(tipo==0){
                scanf("%f", &Debito);
                SomatorioDebito+=Debito;
            }else if(tipo==1){
                scanf("%f", &Credito);
                SomatorioCredito+=Credito;
            }
    }

    float Saldo=SomatorioCredito-SomatorioDebito;

    printf("Creditos: R$ %.2f\nDebitos: R$ %.2f\nSaldo: R$ %.2f", SomatorioCredito, SomatorioDebito, Saldo);
    return 0;
}