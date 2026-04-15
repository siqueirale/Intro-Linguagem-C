#include <stdio.h>

int main(){
    float kmi, kmf, litros;
    float valor, media, lucro;
    printf("Digite a marcacao do odometro (Km) no inicio do dia: ");
    scanf("%f",&kmi);
    printf("\nDigite a marcacao do odometro (Km) no final do dia: ");
    scanf("%f",&kmf);
    printf("\nDigite quantos litros de combustivel foram gastos: ");
    scanf("%f",&litros);
    printf("\nDigite o valor total, em reais, recebido dos passageiros: ");
    scanf("%f",&valor);
    media = (kmf - kmi) / litros;
    lucro = valor - (2.9 * litros);
    printf("\nA media do consumo e igual a: %.2f Km/L, e o lucro liquido do dia e igual a: R$%.2f.", media, lucro);

}