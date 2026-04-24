#include <stdio.h>

int main(){
    int OrdemMatrizes;
    scanf("%d", &OrdemMatrizes);

    if(OrdemMatrizes==0) printf("Vazia");
    
    int Matriz1[OrdemMatrizes][OrdemMatrizes], Matriz2[OrdemMatrizes][OrdemMatrizes], MatrizSomada[OrdemMatrizes][OrdemMatrizes];

    for(int i=0; i<OrdemMatrizes; i++) for(int j=0; j<OrdemMatrizes; j++) scanf("%d", &Matriz1[i][j]);
    for(int i=0; i<OrdemMatrizes; i++) for(int j=0; j<OrdemMatrizes; j++) scanf("%d", &Matriz2[i][j]); 

    for(int i=0; i<OrdemMatrizes; i++) for(int j=0; j<OrdemMatrizes; j++) MatrizSomada[i][j]= Matriz1[i][j]+Matriz2[i][j];

    for(int i=0; i<OrdemMatrizes; i++) for(int j=0; j<OrdemMatrizes; j++) printf("%d\n", MatrizSomada[i][j]); 
    return 0;
}