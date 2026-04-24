#include <stdio.h>
#include <string.h>

typedef struct Vendedor{
    char NomeVendedor[51];
    float ValorVendas;
    int UnidadeDeTrabalho;
    char Gerente[51];
}Vendedor;

void BuscarMelhorPior(Vendedor Vetor[50], int QuantidadeVendedores, Vendedor MelhorPior[3]){
    for(int i=1; i<QuantidadeVendedores; i++){
        if(Vetor[i].ValorVendas>MelhorPior[0].ValorVendas){
            strcpy(MelhorPior[0].NomeVendedor, Vetor[i].NomeVendedor);
            MelhorPior[0].ValorVendas=Vetor[i].ValorVendas;
            MelhorPior[0].UnidadeDeTrabalho=Vetor[i].UnidadeDeTrabalho;
            strcpy(MelhorPior[0].Gerente, Vetor[i].Gerente);
        }
        if(Vetor[i].ValorVendas<MelhorPior[1].ValorVendas){
            strcpy(MelhorPior[1].NomeVendedor, Vetor[i].NomeVendedor);
            MelhorPior[1].ValorVendas=Vetor[i].ValorVendas;
            MelhorPior[1].UnidadeDeTrabalho=Vetor[i].UnidadeDeTrabalho;
            strcpy(MelhorPior[1].Gerente, Vetor[i].Gerente);
        }
    }

    printf("Melhor vendedor: %s\n", MelhorPior[0].NomeVendedor);
    printf("Vendas: R$ %.2f\n", MelhorPior[0].ValorVendas);
    printf("Unidade: %d\n", MelhorPior[0].UnidadeDeTrabalho);
    printf("Gerente: %s\n\n", MelhorPior[0].Gerente);

    printf("Pior vendedor: %s\n", MelhorPior[1].NomeVendedor);
    printf("Vendas: R$ %.2f\n", MelhorPior[1].ValorVendas);
    printf("Unidade: %d\n", MelhorPior[1].UnidadeDeTrabalho);
    printf("Gerente: %s\n\n", MelhorPior[1].Gerente);

}

void BuscarVendedor(Vendedor vetor[50], int QuantidadeVendedores){
    char NomeAPesquisar[50];
    char Verificacao[3]="ok";
    fgets(NomeAPesquisar, 50, stdin);
    NomeAPesquisar[strcspn(NomeAPesquisar, "\n")]='\0';

    while(strcmp(NomeAPesquisar, Verificacao)!=0){
        int flagEncontrado=0;
        for(int i=0; i<QuantidadeVendedores; i++){
            if(strcmp(NomeAPesquisar, vetor[i].NomeVendedor)==0){
                printf("Nome: %s\n", vetor[i].NomeVendedor);
                printf("Vendas: R$ %.2f\n", vetor[i].ValorVendas);
                printf("Unidade: %d\n", vetor[i].UnidadeDeTrabalho);
                printf("Gerente: %s\n\n", vetor[i].Gerente);
                flagEncontrado=1;
            }
            else if(i==QuantidadeVendedores-1 && flagEncontrado==0) printf("NAO ENCONTRADO\n\n");
        }
    fgets(NomeAPesquisar, 50, stdin);
    NomeAPesquisar[strcspn(NomeAPesquisar, "\n")]='\0';
    }

}
int main(){
    int QuantidadeVendedores;
    scanf("%d", &QuantidadeVendedores);
    getchar();

    //Agora vamos ler todas as structs e armazenar em um vetor;
    Vendedor VetorVendedores[50];
    for(int i=0; i<QuantidadeVendedores; i++){
        
        fgets(VetorVendedores[i].NomeVendedor, 50, stdin);
        VetorVendedores[i].NomeVendedor[strcspn(VetorVendedores[i].NomeVendedor, "\n")]='\0';
        scanf("%f", &VetorVendedores[i].ValorVendas);
        scanf("%d", &VetorVendedores[i].UnidadeDeTrabalho);
        getchar();
        fgets(VetorVendedores[i].Gerente, 50, stdin);
        VetorVendedores[i].Gerente[strcspn(VetorVendedores[i].Gerente, "\n")]='\0';

    }

    //Vamos fazer um array de dois espaços somente para o melhor e pior Vendedores
    Vendedor MelhorPior[3];
    //Colocaremos o primeiro Vendedor nos dois espaços, após isso puxamos a funcao que comparara aos outros
    strcpy(MelhorPior[0].NomeVendedor, VetorVendedores[0].NomeVendedor);
    MelhorPior[0].ValorVendas=VetorVendedores[0].ValorVendas;
    MelhorPior[0].UnidadeDeTrabalho=VetorVendedores[0].UnidadeDeTrabalho;
    strcpy(MelhorPior[0].Gerente, VetorVendedores[0].Gerente);

    strcpy(MelhorPior[1].NomeVendedor, VetorVendedores[0].NomeVendedor);
    MelhorPior[1].ValorVendas=VetorVendedores[0].ValorVendas;
    MelhorPior[1].UnidadeDeTrabalho=VetorVendedores[0].UnidadeDeTrabalho;
    strcpy(MelhorPior[1].Gerente, VetorVendedores[0].Gerente);

    BuscarMelhorPior(VetorVendedores, QuantidadeVendedores, MelhorPior);

    BuscarVendedor(VetorVendedores, QuantidadeVendedores);
    return 0;
}