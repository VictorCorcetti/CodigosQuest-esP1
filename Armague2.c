#include<stdio.h>
//boa sorte pra fzr essa bomba

int eh_primo(int numero, int divisor){
    //lembrar que ao chamar a função deve-se chamar (numero, numero/2)
    
    if(numero<=1){//numeros menores ou iguais a 1 não podem ser primos
    return 0;
    } else if(divisor==1){//se o divisor chegar a um quer dizer que não encontramos divisores != 1
        return 1;
    } else if(numero%divisor==0){//encontramos um divisor, logo o numero não é primo
        return 0;
    }
    return eh_primo(numero, divisor-1);
}

int MDC(int N1, int N2){
    
    if(N1==0){
        return N2;
    } else if(N2==0){
        return N1;
    }else
    
    
    if(N1>N2){
        
        if(N1%N2==0){
            return N2;
        }
        return MDC(N2, N1%N2);
        
    }
    if(N2%N1==0){
            return N1;
        }
        return MDC(N1, N2%N1);
}



int batalha(int iniciador, int habilidadeW, int ataqueW, int vidaW, int habilidadeG, int ataqueG, int vidaG, int round_atual){
    
    if(vidaW<=0){
        return 2;
    } 
    if(vidaG<=0){
        return 1;
    }

    
    if(iniciador==1){//Will ataca
    int ataque_turno=ataqueW;
    int hits=1;

        if(habilidadeW==1){
            if(eh_primo(round_atual, round_atual/2)==1){
                hits=2;
            }} 
        if(habilidadeW==2){
            if(MDC(vidaW, vidaG)==1){
                ataque_turno+=25;
            }} 
        if(habilidadeW==3){
                if(eh_primo(ataqueW, ataqueW/2)==1 || eh_primo(vidaW, vidaW/2)==1){
                ataque_turno+=10;
            }}
        return batalha(iniciador+1, habilidadeW, ataqueW, vidaW, habilidadeG, ataqueG, vidaG-(ataque_turno*hits), round_atual+1);
    }

    //Gabriel ataca
    int ataque_turno=ataqueG;
    int hits=1;

    if(habilidadeG==1){
            if(eh_primo(round_atual, round_atual/2)==1){
                hits=2;
            }}
            if(habilidadeG==2){
                if(MDC(vidaW, vidaG)==1){
                ataque_turno+=25;
            }}
            if(habilidadeG==3){
                if(eh_primo(ataqueG, ataqueG/2)==1 || eh_primo(vidaG, vidaG/2)==1){
                ataque_turno+=10;
            }}
        return batalha((iniciador-1), habilidadeW, ataqueW, vidaW-(ataque_turno*hits), habilidadeG, ataqueG, vidaG, (round_atual+1));
}

void rodadas(int quantidade, int acumuladorW1, int acumuladorG2){
    if(quantidade==0){
        printf("\nWill ganhou %d rodadas", acumuladorW1);
        printf("\nGabriel ganhou %d rodadas", acumuladorG2);
        return;
    }
    
    int iniciador;
    int habilidade1, ataque1, vida1;
    int habilidade2, ataque2, vida2;

    scanf("%d", &iniciador);

    scanf("%d%d%d", &habilidade1, &ataque1, &vida1);
    scanf("%d%d%d", &habilidade2, &ataque2, &vida2);

    int vencedor=batalha(iniciador, habilidade1, ataque1, vida1, habilidade2, ataque2, vida2, 1);

    if(vencedor==1){
        acumuladorW1++;
    } else{
        acumuladorG2++;
    }

    return rodadas(quantidade-1, acumuladorW1, acumuladorG2);
}

int main(){
    int quantidade_rodadas;
    scanf("%d", &quantidade_rodadas);

    rodadas(quantidade_rodadas, 0, 0);

    return 0;
}