#include <stdio.h>

int main(){
    int X, Y, Z;
    scanf("%d %d %d", &X, &Y, &Z);

    int cont=1;
    for(int i=1; i<=Y; i+=Z){
        printf("%d", i);
        if(cont%X==0) printf("\n");
        else if(i<=Y-Z) printf(" ");
        cont++;
    }
    return 0;
}