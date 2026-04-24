#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int numero=0, numero_maior=0;
    do{
        scanf("%d", &numero);
        if(numero>numero_maior){
            numero_maior=numero;
        }
        
    } while(numero!=0);

    printf("%d", numero_maior);
	return 0;
}