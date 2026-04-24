#include <stdio.h>
void ProgramadorLegal(int acumuladorProgramas, int acumuladorLinhas, int contador, int linhas[7],int indiceAtualArray, int indiceMaior){
    char *diasDaSemana[] = {"DOMINGO", "SEGUNDA", "TERCA", "QUARTA", "QUINTA", "SEXTA", "SABADO"};
    if(contador==0){
        
        printf("QUANTIDADE DE DIAS QUE ATINGIU MEDIA DE PROGRAMAS: %d\n", acumuladorProgramas);
        printf("QUANTIDADE DE DIAS QUE ATINGIU MEDIA DE LINHAS: %d\n", acumuladorLinhas);
        printf("DIA QUE MAIS PRODUZIU: %s", diasDaSemana[indiceMaior]);
        return;
    }
    int programasHoje, linhasHoje;
    scanf("%d%d", &programasHoje, &linhasHoje);

    if(programasHoje>=5){
        acumuladorProgramas++;
    }
    if(linhasHoje>=100){
        acumuladorLinhas++;
    }
    linhas[indiceAtualArray]=linhasHoje;

    if(linhas[indiceMaior]<=linhas[indiceAtualArray]){
        indiceMaior=indiceAtualArray;
    }
    return ProgramadorLegal(acumuladorProgramas, acumuladorLinhas, contador-1, linhas, indiceAtualArray+1, indiceMaior);

}
int main(){
    int semana[7]= {0};
    ProgramadorLegal(0, 0, 7, semana, 0, 0);
    return 0;
}