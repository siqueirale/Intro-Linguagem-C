#include <stdio.h>

int main(){ 
    int n1, n2, operacao;
    printf("Digite um valor inteiro: ");
    scanf("%d",&n1);
    printf("\nDigite outro valor inteiro: ");
    scanf("%d",&n2);
    do {
        printf("\nDigite o numero que representa uma das seguintes operacoes: 1 = Adicao, 2 = Subtracao, 3 = Divisao ou 4 = Multiplicacao. ");
        scanf("%d",&operacao);
    } while ((operacao != 1 && operacao != 2) && (operacao != 3 && operacao != 4));

    if (operacao == 1){
        printf("\nO resultado da adicao entre %d e %d e igual a: %d.", n1, n2, n1 + n2);
    }
    if (operacao == 2){
        printf("\nO resultado da subtracao entre %d e %d e igual a: %d.", n1, n2, n1 - n2);
    }
    if (operacao == 3){
        printf("\nO resultado da divisao entre %d e %d e igual a: %d.", n1, n2, n1 / n2);
    }
    if (operacao == 4){
        printf("\nO resultado da multiplicacao entre %d e %d e igual a: %d.", n1, n2, n1 * n2);
    }
}