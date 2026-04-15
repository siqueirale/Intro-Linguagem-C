#include <stdio.h>

int main(){
    float f, c;
    printf("Digite uma temperatura em graus Fahrenheit: ");
    scanf("%f",&f);
    c = ((f - 32) / 9) * 5;
    printf("\nEssa temperatura em graus Celsius corresponde a: %.2f°C", c);

}