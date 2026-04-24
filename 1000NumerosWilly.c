#include <stdio.h>

int main(){

    while(1){

        int ArrayLegal[1001];

        scanf("%d", &ArrayLegal[0]);
        if(ArrayLegal[0]==-1) break;

        for(int i=1; i<1000; i++) scanf("%d", &ArrayLegal[i]);

        int N, countN=0;
        scanf("%d", &N);

        for(int i=0; i<1000; i++) if(N==ArrayLegal[i]) countN++;

        printf("%d appeared %d times\n", N, countN);
    }
}