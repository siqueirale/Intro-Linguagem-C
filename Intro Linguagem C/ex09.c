#include <stdio.h>

int main(){

    float lado, dobro;
    printf("Insira a medida de um lado do quadrado: ");
    scanf("%f",&lado);
    dobro = (lado * lado) * 2;
    printf("O dobro da area do quadrado e igual a %.2f", dobro);

}