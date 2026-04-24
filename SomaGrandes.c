#include <stdio.h>
#include <string.h>

int main(){
char M[10002] = {0}, N[10002] = {0};
fgets(M, 10002, stdin);
M[strcspn(M, "\n" )]= '\0';
fgets(N, 10002, stdin);
N[strcspn(N, "\n" )]= '\0';

int TamM=strlen(M), TamN=strlen(N);


char Soma[10003] = {0};


int i = TamM - 1;
int j = TamN - 1;
int k = 10001;

int vai_um = 0;

    while (i >= 0 || j >= 0 || vai_um > 0) {
        
        int digitoM = 0;
        if (i >= 0) {
            digitoM = M[i] - '0';
        }

        
        int digitoN = 0;
        if (j >= 0) {
            digitoN = N[j] - '0';
        }

        int soma_parcial = digitoM + digitoN + vai_um;

        Soma[k] = (soma_parcial % 10) + '0';
        vai_um = soma_parcial / 10;

        i--;
        j--;
        k--;
    }

    
    printf("%s", &Soma[k + 1]);
    return 0;
}