#include <stdio.h>


long long mdc(long long a, long long b) {
    if (b == 0)
        return a;
    return mdc(b, a % b);
}


long long mmc(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / mdc(a, b)) * b; 
}

int main() {
    int QuantidadeDeInteiros;
    scanf("%d", &QuantidadeDeInteiros);

    if (QuantidadeDeInteiros < 1) return 0;

    int temp;
    scanf("%d", &temp);
    
    long long resultado = temp; 

    for (int i = 1; i < QuantidadeDeInteiros; i++) {
        scanf("%d", &temp);
        resultado = mmc(resultado, temp);
    }

    printf("%lld", resultado);

    return 0;
}