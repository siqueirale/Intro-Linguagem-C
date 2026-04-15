#include <stdio.h>

int main(){
    float potencia, largura, comprimento, lampadas;
    printf("Digite a potencia da lampada utilizada em Watts: ");
    scanf("%f",&potencia);
    printf("\nDigite a largura do comodo em metros: ");
    scanf("%f",&largura);
    printf("\nDigite o comprimento do comodo em metros: ");
    scanf("%f",&comprimento);
    lampadas = 18 * (largura * comprimento) / potencia;
    printf("\nA quantidade de lampadas necessarias e igual a: %.2f", lampadas);

}