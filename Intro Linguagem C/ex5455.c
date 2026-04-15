#include <stdio.h>

int main(){
    float lado, medida;
    printf("Digite o numero de lados de um poligono regular: ");
    scanf("%f",&lado);

    if (lado < 3) {
        printf("\nNAO E UM POLIGONO.");
    }
    else { 
        if (lado > 5) {
        printf("\nPOLIGONO NAO IDENTIFICADO.");
        }
        else {
            printf("\nDigite a medida do lado em centimetros: ");
            scanf("%f",&medida);

            if (lado == 3){
            printf("\nTRIANGULO, o valor do seu perimetro e igual a: %.2f cm.", medida * 3);
            }
            else{
                if (lado == 4){
                printf("\nQUADRADO, o valor da sua area e igual a: %.2f m^2.", medida * medida);
                }
                else {
                printf("\nPENTAGONO.");
                }
            }
        }
    } 
}