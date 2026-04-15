#include <stdio.h>

int main(){
    float salario, horas, total;
    printf_s("Quanto voce ganha por hora? ");
    scanf("%f",&salario);
    printf("Quantas horas voce trabalhou no mes? ");
    scanf("%f",&horas);
    total = salario * horas;
    printf("O total do seu salario nesse mes e igual a: R$%.2f", total);

}