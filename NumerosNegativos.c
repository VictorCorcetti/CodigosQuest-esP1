#include <stdio.h>

int main(){
    float A, B;
    scanf("%f %f", &A, &B);

    if(A>=0 || B>=0) printf("NAO SAO AMBOS NEGATIVOS");
    else printf("NEGATIVOS");
    return 0;
}