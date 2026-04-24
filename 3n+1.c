#include<stdio.h>

int main(){
    int n1, n2;
while(scanf("%d %d", &n1, &n2) == 2){
   
    if(n1<n2){

    int aux=0;
    
    for(int i=n1; i<=n2; i++){
    
    //serie n:
    int n=i;
    int contador=1;

    do{
        if(n%2==0){
            n=n/2;
            contador++;
        } else{
            n=(n*3)+1;
            contador++;
        }
    } while(n!=1);

    if(contador>aux){
        aux=contador;
    }
}
        printf("%d %d %d\n", n1, n2, aux);
    } else{
    int aux=0;
    
    for(int i=n2; i<=n1; i++){
    
    //serie n:
    int n=i;
    int contador=1;

    do{
        if(n%2==0){
            n=n/2;
            contador++;
        } else{
            n=(n*3)+1;
            contador++;
        }
    } while(n!=1);

    if(contador>aux){
        aux=contador;
    }
    
    }
    if(n1==1 && n2==1){
        printf("1 1 1");
    }else{
        printf("%d %d %d\n", n1, n2, aux);
    }
}}
    return 0;
} 