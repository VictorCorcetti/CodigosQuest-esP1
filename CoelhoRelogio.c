#include <stdio.h>


int Ordenacao(int array[], int TamArray){

    for(int i=0; i<TamArray-1;i++){
        
        for(int j=0; j<TamArray-1-i; j++){
           
            if(array[j]>array[j+1]){
                int aux=array[j];
                array[j]=array[j+1];
                array[j+1]=aux;
            }
        }
    }
    //O array copia ja foi ordenado
   //teste ordenacao: for(int i=0; i<TamArray; i++) printf("%d ", array[i]);
  
   int indiceMedio=(TamArray-1)/2;
   return array[indiceMedio];
}
int main(){

    int QuantRelogios;
    scanf("%d", &QuantRelogios);

    int ArrayRelogiosOriginais[QuantRelogios];
    for(int i=0; i<QuantRelogios; i++) scanf("%d", &ArrayRelogiosOriginais[i]);
    
    //criando copia do array antes de ordenar;
    int copia[QuantRelogios];
    for(int i=0; i<QuantRelogios; i++) copia[i]=ArrayRelogiosOriginais[i];
    
    int HorarioCorreto=Ordenacao(ArrayRelogiosOriginais, QuantRelogios);

    for(int i=0; i<QuantRelogios; i++) {
        printf("%d", copia[i]-HorarioCorreto);
        if(i!=QuantRelogios-1){
            printf(" ");
        }
    }
    return 0;
}

//Codigo Eficiente
//
//#include <stdio.h>
// 
//   
//int main(){
//
//    int QuantRelogios;
//    scanf("%d", &QuantRelogios);
//
//    int ArrayRelogiosOriginais[QuantRelogios];
//    for(int i=0; i<QuantRelogios; i++) scanf("%d", &ArrayRelogiosOriginais[i]);
//    
//    //criando copia do array antes de ordenar;
//    int copia[QuantRelogios];
//    for(int i=0; i<QuantRelogios; i++) copia[i]=ArrayRelogiosOriginais[i];
//    
//    for(int i=0; i<QuantRelogios-1;i++){
//        
//        for(int j=0; j<QuantRelogios-1-i; j++){
//           
//            if(ArrayRelogiosOriginais[j]>ArrayRelogiosOriginais[j+1]){
//                int aux=ArrayRelogiosOriginais[j];
//                ArrayRelogiosOriginais[j]=ArrayRelogiosOriginais[j+1];
//                ArrayRelogiosOriginais[j+1]=aux;
//            }
//        }
//    }
//    
//   int indiceMedio=(QuantRelogios-1)/2;
//
//    for(int i=0; i<QuantRelogios; i++) {
//        printf("%d", copia[i]- ArrayRelogiosOriginais[indiceMedio]);
//        if(i!=QuantRelogios-1){
//            printf(" ");
//        }
//    }
//    return 0;
//}
