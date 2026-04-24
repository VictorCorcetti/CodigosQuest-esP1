#include <stdio.h>

int divisores(int n, int d, int contagem){
    
    if(n+1==d){
        return contagem;
    }
    if(n%d==0 && (n/d)%3==0){
        contagem++;
    }
    return divisores(n, d+1, contagem);
}
int main()
{
    int numero, d;
    scanf("%d", &numero);
    
    d=divisores(numero, 1, 0);
    
    if(d!=0){
        printf("%d", d);
    } else {
        printf("O numero nao possui divisores multiplos de 3!");
    }
    
    
    return 0;
}