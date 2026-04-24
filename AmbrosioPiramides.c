#include <stdio.h>

int main(){

    int NivelPiramide=0;
    scanf("%d", &NivelPiramide);

    //primeiro Nivel
    for(int i=1; i<NivelPiramide; i++) printf(".");
    printf("*");
    for(int i=1; i<NivelPiramide; i++) printf(".");
    printf("\n");

    //Demais Niveis
    int Meio=1, Laterais=NivelPiramide-1;

    for(int i=1; i<NivelPiramide; i++){
        for(int j=1; j<Laterais; j++) printf(".");
        printf("*");
        for(int j=1; j<=Meio; j++) printf("-");
        printf("*");
        for(int j=1; j<Laterais; j++) printf(".");
        printf("\n");
        Laterais--;
        Meio+=2;
    }
    return 0;
}