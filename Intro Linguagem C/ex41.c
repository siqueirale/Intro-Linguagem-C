#include <stdio.h>

int main(){
    float n1, n2;
    printf("Digite um valor: ");
    scanf("%f",&n1);
    printf("\nDigite outro valor: ");
    scanf("%f",&n2);
    if (n1 == n2){
        printf("\nNumeros iguais.");
    }
    else {
        if (n1 > n2){
            printf("\nPrimeiro e maior.");
        }
        else{
            printf("\nSegundo e maior.");
        }
    }
}