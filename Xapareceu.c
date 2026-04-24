#include <stdio.h>

int main(){
    int array[10];

    for(int i=0; i<10; i++){

        scanf("%d", &array[i]);
    }
    int x;
    scanf("%d", &x);

    int vezes=0;
    for(int j=0; j<10; j++){
        if(array[j]==x){
            vezes++;
        }
    }
    printf("%d", vezes);
    return 0;
}