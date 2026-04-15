#include <stdio.h>

int main(){
    float a1, a2, a3;
    printf("Digite o primeiro angulo do triangulo: ");
    scanf("%f",&a1);
    printf("Digite o segundo angulo do triangulo: ");
    scanf("%f",&a2);
    printf("Digite o terceiro angulo do triangulo: ");
    scanf("%f",&a3);
    if (a1 < 90 && a2 < 90 && a3 < 90){
        printf("Esse triangulo e Acutangulo.");
    }
    else {
        if (a1 == 90 || a2 == 90 || a3 == 90) {
            printf("Esse triangulo e Retangulo.");
        }
        else {
            printf("Esse triangulo e Obtusangulo.");
        }
    }
}