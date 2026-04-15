#include <stdio.h>

int main(){
    float raio, area;
    printf("Digite o raio de um circulo: ");
    scanf("%f",&raio);
    area = 3.14 * (raio * raio);
    printf("A area desse circulo e igual a: %.2f", area);
}