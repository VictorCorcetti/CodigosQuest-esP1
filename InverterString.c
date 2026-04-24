#include <stdio.h>
#include <string.h>

#define Max 256

void inverter(int i, int j, char string[], char stringInversa[]){
    if(i < 0){
        return;
    }

    stringInversa[j] = string[i];
    return inverter(i-1, j+1, string, stringInversa);
}


int main(){
    char palavra[Max]="\0", PalavraInvertida[Max]="\0";
    
    gets(palavra);

    int n=strlen(palavra);

    inverter(n-1, 0, palavra, PalavraInvertida);

    printf("%s", PalavraInvertida);
    return 0;
}