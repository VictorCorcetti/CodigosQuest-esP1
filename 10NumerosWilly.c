#include <stdio.h>

int main(){
    int flag=0;
    while(flag==0){
        int N, countN=0;
        scanf("%d", &N);
        if(N==-1) break;
        
        for(int i=0; i<10; i++){
            int NumeroAtual;
            scanf("%d", &NumeroAtual);
            if(NumeroAtual==N) countN++;
            if(NumeroAtual==-1){
                flag=1;
                break;
            }
        }
        printf("%d appeared %d times\n", N, countN);
    }
    return 0;
}