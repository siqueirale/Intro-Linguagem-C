#include <stdio.h>

int main(){
    float m, cm;
    printf("Insira uma medida em metros: ");
    scanf("%f",&m);
    cm = m*100; 
    printf("O valor %.2f m em centimetros e igual a %.2f cm.", m, cm);

}