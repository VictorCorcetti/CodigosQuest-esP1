#include <stdio.h>
#include <string.h>

typedef struct Smartphone{
    char modelo[40];
    int memoria;
    float processador;
    float camera;
    float bateria;
}Smartphone;

int cadastraSmartphone(int quantCadastrada, Smartphone phone [10]){
    int i=quantCadastrada;
    //Eh necessario limpar o buffer, pois ha um \n apos o "s" digitado na main.
    while(getchar() != '\n');

    fgets(phone[i].modelo, 40, stdin);
    phone[i].modelo[strcspn(phone[i].modelo, "\n")] = '\0';
    //Essa ultima parte eh responsavel por trocar o enter por \0
    scanf("%d", &phone[i].memoria);
    scanf("%f", &phone[i].processador);
    scanf("%f", &phone[i].camera);
    scanf("%f", &phone[i].bateria);

    return quantCadastrada+1;
}

int pesquisaSmartphones(int quantCadastrada, Smartphone reqMin, Smartphone phone[10]){
    int encontrados=0;
    
    //loop de verificacao das condicoes + print daqueles que foram aceitos
    for(int i=0; i<quantCadastrada;i++){
        
        if(phone[i].memoria >= reqMin.memoria &&
           phone[i].processador >= reqMin.processador &&
           phone[i].camera >= reqMin.camera &&
           phone[i].bateria >= reqMin.bateria)
        {
            // Se sim, imprime no formato de saída
            printf("Modelo: %s\n", phone[i].modelo);
            printf("Memoria: %dGB\n", phone[i].memoria);
            // "%.2f" formata o float para 2 casas decimais
            printf("Processador: %.2fGhz\n", phone[i].processador);
            printf("Camera: %.2fMPixels\n", phone[i].camera);
            printf("Bateria: %.2fmA\n\n", phone[i].bateria);
            
            encontrados++;
        }
    }
    return encontrados;
}
int main(){
    //Vetor usado para armazenar os smartphones cadastrados
    Smartphone listaSmartphones[10];

    int quantCadastrada=0;
    char confirmacao;
    scanf(" %c", &confirmacao);
    
    while(confirmacao=='s' && quantCadastrada < 10){
        quantCadastrada=cadastraSmartphone(quantCadastrada, listaSmartphones);

        scanf(" %c", &confirmacao);
    }

    //Agora vamos comecar a parte de confirmar quais celulares atendem aos requisitos minimos, vamos comecar lendo esses requisitos
    Smartphone requisitos;
    scanf("%d", &requisitos.memoria);
    scanf("%f", &requisitos.processador);
    scanf("%f", &requisitos.camera);
    scanf("%f", &requisitos.bateria);

    int totalEncontrados=0;
    //A funcao a seguir, alem de retornar a quantidade de celulares encontrados, ja da print das informações necessarias.
    totalEncontrados=pesquisaSmartphones(quantCadastrada, requisitos, listaSmartphones);

    printf("%d smartphones encontrados.", totalEncontrados);
    return 0;
}