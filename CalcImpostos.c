#include <stdio.h>

int main(){
    double dolar, ICMS, inicial_produto, frete=0;

    scanf("%lf %lf %lf %lf", &dolar, &ICMS, &inicial_produto, &frete);


    //-Valor do dolar
    printf("%.2f\n", dolar);

    //-Valor do produto (em reais)
    double valorProdutoEmReais=inicial_produto*dolar;
    printf("%.2f\n", valorProdutoEmReais);
    
    //-Valor do frete (em reais)
    double valorFreteEmReais=frete*dolar;
    printf("%.2f\n", valorFreteEmReais);

    
    //-Valor total (Valor do frete + Valor do produto)
    double ProdutoEFrete=valorFreteEmReais+valorProdutoEmReais;
    printf("%.2f\n", ProdutoEFrete);
    
    //-Valor de impostos de importa��o
    double ImpostoImportacao;
    if(inicial_produto<2500.00){
        ImpostoImportacao=ProdutoEFrete*0.6;
        printf("%.2f\n", ImpostoImportacao);
    } else{
        ImpostoImportacao=valorProdutoEmReais*0.6;
        printf("%.2f\n", ImpostoImportacao);
    }
    

    //Aqui faremos o valor final do produto antes
    
    double valorFinal=0;
    
    if(inicial_produto<2500.00){
        valorFinal=(ProdutoEFrete+ImpostoImportacao)/(100-ICMS);
    } else{
        valorFinal=((valorProdutoEmReais+ImpostoImportacao)/(100-ICMS)); 
    }


    //-Valor de icms
    double Valor_ICMS=valorFinal*ICMS;
    printf("%.2f\n", Valor_ICMS);
    
    //-Total de Impostos (Importa��o + ICMS)
    double TotalImpostos=Valor_ICMS+ImpostoImportacao;
    printf("%.2f\n", TotalImpostos);
    
    //-Total a pagar
    if(inicial_produto<2500.00){
        printf("%.2f\n", (valorFinal*100));
    } else{
        printf("%.2f\n", (valorFinal*100)+valorFreteEmReais);
    }
    //-Dizer se o total foi ou n�o isento do frete no calculo
    if(inicial_produto<2500.00){
        
        printf("Impostos calculados com o frete\n");
    } else{
        
        printf("Impostos calculados sem o frete\n");
    }
    
    return 0;
}
