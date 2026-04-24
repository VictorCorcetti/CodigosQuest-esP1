#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
	int comparador;
	scanf("%d", &comparador);
	
	int contador=0;
	for(int i=0; i<20; i++){
	    int j;
	    scanf("%d", &j);
        if(j==-1) break;
	    if(comparador==j) contador++;
	}
	printf("%d aparece %d vezes", comparador, contador);
}