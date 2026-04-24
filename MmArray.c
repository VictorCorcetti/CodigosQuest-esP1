#include <stdio.h>

int fmenor(int array[]){
    int n=array[0];
    for(int cont=1; cont<6; cont++){
        if(n>array[cont]){
            n=array[cont];
        }
    }
    return n;
}

int fmaior(int array[]){
    int n=array[0];
    for(int cont=1; cont<6; cont++){
        if(n<array[cont]){
            n=array[cont];
        }
    }
    return n;
}

int main(){
    int array[6];

    for(int i=0; i<6; i++){
        scanf("%d", &array[i]);
    }

    int menor=fmenor(array);
    int maior=fmaior(array);

    printf("%d\n%d", menor, maior);
    return 0;
}