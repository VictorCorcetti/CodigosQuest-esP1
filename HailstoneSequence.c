#include <stdio.h>

int main(){

    unsigned long long N;
    scanf("%llu", &N);
    unsigned long long Acumulador=N;

    while(N>1){
       
            if(N%2==0)N=N/2;
            else N=(3*N+1);
            Acumulador+=N;
    }
    printf("%llu", Acumulador);
    return 0;
}