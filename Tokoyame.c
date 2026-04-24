#include <stdio.h>

int main()
{
    int QuantP, QuantM, QuantG;
    
    scanf("%d%d%d", &QuantP, &QuantM, &QuantG);
    
    char Tipo;
    int QuantRoubada;
    scanf(" %c%d", &Tipo, &QuantRoubada);
    
    double TotalAntes, TotalRoubado;
    
    TotalAntes=(QuantP*0.2)+(QuantM*0.5)+(QuantG*0.775);
    
    if(Tipo=='P'){
        TotalRoubado=0.2*QuantRoubada;
    } else if(Tipo=='M'){
        TotalRoubado=0.5*QuantRoubada;
    } else{
        TotalRoubado=0.775*QuantRoubada;
    }
    
    double Porcentagem;
    
    Porcentagem=TotalRoubado*100.0/TotalAntes*1.0;
    
    if(Porcentagem<=10){
        printf("%.2lf%%\nN�o prejudicou muito!", Porcentagem);
    } else if(Porcentagem<=25){
        printf("%.2lf%%\nVai ter que pegar dobrado essa semana!", Porcentagem);
    } else if(Porcentagem<=50){
        printf("%.2lf%%\nA reserva de emerg�ncia cobre isso.", Porcentagem);
    } else{
        printf("%.2lf%%\nDecretou fal�ncia.", Porcentagem);
    }
    return 0;
}