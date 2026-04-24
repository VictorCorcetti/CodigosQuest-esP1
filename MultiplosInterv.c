#include <stdio.h>

void divisores(int divisor, int inicial, int final, int contador){
    if(inicial>final){
        if(contador==0){
            printf("INEXISTENTE");
        }
        return;
    }
    if(inicial%divisor==0){
        printf("%d\n", inicial);
        contador++;
    }
    return divisores(divisor, inicial+1, final, contador);
}
int main(){
    int divisor, inicial, final;
    scanf("%d%d%d", &divisor, &inicial, &final);

    divisores(divisor, inicial, final, 0);
    return 0;
}