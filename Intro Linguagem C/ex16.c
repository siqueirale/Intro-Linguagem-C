#include <stdio.h>

int main (){
    float n1, n2, n3, media;
    printf("Digite a sua primeira nota: ");
    scanf("%f",&n1);
    printf("\nDigite a sua segunda nota: ");
    scanf("%f",&n2);
    printf("\nDigite a sua terceira nota: ");
    scanf("%f",&n3);
    media = (n1 * 2 + n2 * 3 + n3 * 5)/ 10;
    printf("\nA sua media final sera igual a: %.2f.", media);

}