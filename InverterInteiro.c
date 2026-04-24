#include <stdio.h>
#include <string.h>

#define Max 256

void inverter(int i, int j, char palavra[], char palavrainvertida[] ){

    if(i<0){
        return;
    }

    palavrainvertida[j]=palavra[i];

    return inverter(i-1, j+1, palavra, palavrainvertida);
}
int main(){
    char numero[Max]="\0", numeroInvertido[Max]="\0";

    gets(numero);

    int n=strlen(numero);
    inverter(n-1, 0, numero, numeroInvertido);

    printf("%s", numeroInvertido);
}