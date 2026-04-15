#include <stdio.h>

int main(){
    float comprimento, largura, altura, caixa;
    printf("Digite o comprimento da cozinha: ");
    scanf("%f",&comprimento);
    printf("\nDigite a largura da cozinha: ");
    scanf("%f",&largura);
    printf("\nDigite a altura da cozinha: ");
    scanf("%f",&altura);
    caixa = (2 * ((comprimento * altura)/ 1.5)) + (2 * ((largura * altura)/ 1.5));
    printf("\nA quantidade de caixas de azulejos necessarias sera igual a: %.2f", caixa);

}