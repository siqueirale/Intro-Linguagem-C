#include <stdio.h>

int main(){
    float n1, n2, n3;
    do {
        printf("Digite o primeiro valor: ");
        scanf("%f",&n1);
        printf("Digite o segundo valor: ");
        scanf("%f",&n2);
        printf("Digite o terceiro valor: ");
        scanf("%f",&n3);
    } while (n1 == n2 || n1 == n3 || n2 == n3);

    if ((n1 > n2) && (n2 > n3)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n1, n2, n3);
    }
   if ((n1 > n3) && (n3 > n2)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n1, n3, n2);
   }
   if ((n2 > n1) && (n1 > n3)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n2, n1, n3);
   }
   if ((n2 > n3) && (n3 > n1)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n2, n3, n1);
   }
   if ((n3 > n1) && (n1 > n2)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n3, n1, n2);
   }
   if ((n3 > n2) && (n2 > n1)) {
        printf("A ordem decrescente desses numeros e: %.2f, %.2f e %.2f.", n3, n2, n1);
   }
}
