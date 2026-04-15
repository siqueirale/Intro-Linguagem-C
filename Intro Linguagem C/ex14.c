#include <stdio.h>

int main(){
    float carro, vendas, fixo, comissao;
    float tc, pv;
    printf("Quantos carros voce vendeu? ");
    scanf("%f",&carro);
    printf("\nQual foi o valor total de suas vendas? ");
    scanf("%f",&vendas);
    printf("\nQual e o valor do seu salario fixo? ");
    scanf("%f",&fixo);
    printf("\nQuanto e a sua comissao por carro vendido? ");
    scanf("%f",&comissao);
    tc = comissao * carro;
    pv = vendas * 0.05;
    printf("\nO seu salario final e igual a: R$%.2f", fixo + tc + pv);

}