#include <stdio.h>

void trocar(float *a,float *b) {
    float temp = *a;
    *a = *b;
    *b = temp;
}


void Ssort(float arr[], int n) {

    for (int i = 0; i < n - 1; i++) {
        
        int indice_do_menor = i;
        
        for (int j = i + 1; j < n; j++) {
            
            if (arr[j] < arr[indice_do_menor]) {

                indice_do_menor = j;
            }
        }
        
        trocar(&arr[indice_do_menor], &arr[i]);
    }
}

int main(){
    float alturas[4];
    int indice=0;
    
    while(indice!=4){
        scanf("%f", &alturas[indice]);
        indice++;
    }
    int n=4;

    Ssort(alturas, n);

    printf("%.2f\n", alturas[0]);
    printf("%.2f\n", alturas[2]);
    printf("%.2f\n", alturas[3]);
    printf("%.2f\n", alturas[1]);
    
    return 0;
}