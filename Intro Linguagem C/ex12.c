#include <stdio.h> 

int main(){
    float salario, percentual, reajuste;
    printf("Digite o seu salario mensal atual: ");
    scanf("%f",&salario);
    printf("\nDigite o percentual de reajuste do seu salario: ");
    scanf("%f",&percentual);
    reajuste = (1 + (percentual/100)) * salario;
    printf("\nO valor do seu novo salario e igual a: R$%.2f", reajuste);

}