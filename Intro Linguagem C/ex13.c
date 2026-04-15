#include <stdio.h>

int main(){

    float fabrica, distribuidor, impostos, total;
    printf("Qual e o custo de fabrica de um carro novo? ");
    scanf("%f",&fabrica);
    distribuidor = fabrica * 0.28;
    impostos = fabrica * 0.45;
    total = fabrica + distribuidor + impostos;
    printf("\nO custo final ao consumidor sera de: R$%.2f.", total);

}