#include <stdio.h>

int main(){
    float pista, voltas, abastecimentos;
    float consumo, minimo;
    printf("Digite o comprimento da pista em metros: ");
    scanf("%f",&pista);
    printf("\nDigite o numero de voltas a serem percorridas no grande premio: ");
    scanf("%f",&voltas);
    printf("\nDigite o numero de reabastecimentos desejados: ");
    scanf("%f",&abastecimentos);
    printf("\nDigite o consumo gasto de combustivel do carro em Km/L: ");
    scanf("%f",&consumo);
    minimo = (((pista / 1000) * voltas) / (abastecimentos + 1)) / consumo; // o abastecimento foi somado a 1, pois assim será considerado as voltas finais após o último abastecimento.
    printf("\nO numero minimo de litros necessarios para percorrer ate o primeiro reabastecimento e igual a: %.2f", minimo);

}