#include <stdio.h>

int main(){
    int Instancias;
    scanf("%d", &Instancias);

    for(int I=1; I<=Instancias; I++){
        int SUDOKU[9][9];
        for(int i=0; i<9; i++) for(int j=0; j<9; j++) scanf("%d", &SUDOKU[i][j]);

        int VerificadorTotalSudoku=0;
        int VerificarTodasAsLinhas=0;
        for(int i=0; i<9; i++){
            
            int ColunaTemporaria=0, NumeroASerAchado=1;
            int VerificarLinha=0;
            while(ColunaTemporaria<9){
                if(NumeroASerAchado==SUDOKU[i][ColunaTemporaria]){
                    VerificarLinha++;
                    NumeroASerAchado++;
                    ColunaTemporaria=0;
                } else{
                    ColunaTemporaria++;
                }
            }
            if(VerificarLinha==9){
                VerificarLinha=0;
                VerificarTodasAsLinhas++;
                if(VerificarTodasAsLinhas==9) VerificadorTotalSudoku++;
            } else{
                
                break;
            }
        }

        int VerificarTodasAsColunas=0;
        for(int i=0; i<9; i++){
            
            int LinhaTemporaria=0, NumeroASerAchado=1;
            int VerificarColuna=0;
            while(LinhaTemporaria<9){
                if(NumeroASerAchado==SUDOKU[LinhaTemporaria][i]){
                    VerificarColuna++;
                    NumeroASerAchado++;
                    LinhaTemporaria=0;
                } else{
                    LinhaTemporaria++;
                }
            }
            if(VerificarColuna==9){
                VerificarColuna=0;
                VerificarTodasAsColunas++;
                if(VerificarTodasAsColunas==9) VerificadorTotalSudoku++;
            } else{
                
                break;
            }
        }

        int Verificador9X9 = 0; // Conta quantos quadrados 3x3 estão OK
        int falhaGeral3x3 = 0;  // Flag para parar se um quadrado falhar


        for (int inicioLinha = 0; inicioLinha < 9; inicioLinha += 3) {
            for (int inicioColuna = 0; inicioColuna < 9; inicioColuna += 3) {
             
                int NumeroASerAchado = 1;
                int Verificador3X3 = 0;

                while (NumeroASerAchado <= 9) {
                    int achouEsteNumero = 0;

                    for (int i = inicioLinha; i < inicioLinha + 3; i++) {
                        for (int j = inicioColuna; j < inicioColuna + 3; j++) {
                            if (SUDOKU[i][j] == NumeroASerAchado) {
                                achouEsteNumero = 1;
                                break;
                            }
                        }
                        if (achouEsteNumero) break;
                    }

                    if (achouEsteNumero) {
                        Verificador3X3++;
                        NumeroASerAchado++;
                    } else {
                    
                        falhaGeral3x3 = 1;
                        break;
                    }
                }
                
                if (falhaGeral3x3) break;

                if (Verificador3X3 == 9) {
                    Verificador9X9++;
                }
            }
            if (falhaGeral3x3) break;
        }

        if (Verificador9X9 == 9) VerificadorTotalSudoku++;

        if(VerificadorTotalSudoku==3) printf("Instancia %d\nSIM\n\n", I);
        else printf("Instancia %d\nNAO\n\n", I);
    }
    

    return 0;
}