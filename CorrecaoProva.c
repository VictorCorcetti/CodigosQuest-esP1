#include<stdio.h>


void trocar(float *a, float *b){
    float aux=*a;
    *a=*b;
    *b=aux;
}

void SelectionSort(float array[], int tam_array){
    for(int i=0; i<tam_array-1; i++){
        
        int indice_menor=i;
        
        for(int j=i+1; j<tam_array; j++){

            if(array[j]<array[indice_menor]){
                
                indice_menor=j;
            }
        }
        trocar(&array[i], &array[indice_menor]);
    }
}

int main(){
    char gabarito[10];

    for(int i=0; i<10; i++){
        scanf(" %c", &gabarito[i]);
    }
    
    int contador=0;
    float acumulador=0;
    float todas_notas[9999];

    while (1){
    int t;
    scanf("%d", &t);
    
    if(t==9999){
        break;
    }

    char prova[10];
    float nota=0;

    for(int i=0; i<10; i++){
        scanf(" %c", &prova[i]);

        if(prova[i]==gabarito[i]){
            nota++;
        }
    }
    printf("%d %.1f\n", t, nota);
    
    if(nota>=6){
        acumulador++;
    }
    todas_notas[contador]=nota;
    contador++;
    }

    printf("%.1f%%\n", acumulador*100/contador);

    SelectionSort(todas_notas, contador);
    float moda=todas_notas[0];
    int contagemAtual=1;
    int contagemMax=1;

    //valor ler o array agora ordenado:
    for(int i=1;i<=contador;i++){
        
        
        if(todas_notas[i]==todas_notas[i-1]){
            contagemAtual++;
        } else{
            contagemAtual=1;
        }

        if(contagemAtual>contagemMax){
            contagemMax=contagemAtual;
            moda=todas_notas[i];
        }
    }
    printf("%.1f", moda);
    
    return 0;
}