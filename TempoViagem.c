#include <stdio.h>
#include <math.h>

int main(){

    int Xinicial, Yinicial, Xfinal, Yfinal, Velocidade;
    scanf("%d %d %d %d %d", &Xinicial, &Yinicial, &Xfinal, &Yfinal, &Velocidade);

    float TEMPO= (sqrt( (Xinicial-Xfinal)*(Xinicial-Xfinal)+(Yinicial-Yfinal)*(Yinicial-Yfinal) ))/Velocidade;

    printf("Milos esta no ponto (%d, %d) indo para (%d, %d) e provavelmente ira chegar em %.2f horas.", Xinicial, Yinicial, Xfinal, Yfinal, TEMPO);
    return 0;
}