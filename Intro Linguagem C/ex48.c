#include <stdio.h>

int main(){
    float n1, n2, n0, media;
    printf("Digite a nota da primeira avaliacao: ");
    scanf("%f",&n1);
    printf("\nDigite a nota da segunda avaliacao: ");
    scanf("%f",&n2);
    do {
        printf("\nDigite a nota da avaliacao optativa (considerando a nota como -1 se nao realizada): ");
        scanf("%f",&n0); 
    } while ((n0 < 0 || n0 > 10) && n0 != -1);

    if (n0 >= n1 && n2 >= n1) {
        media = (n0 + n2) / 2;
    }
    else {
        if (n0 >= n2 && n1 >= n2){
            media = (n0 + n1) / 2;
        }
        else{
            media = (n1 + n2) / 2;
        }
    }
    if (media >= 6){
        printf("\nVoce esta aprovado!");
    }
    else {
        if (media >= 3){
            printf("\nVoce esta de exame!");
        }
        else {
            printf("\nVoce esta reprovado!");
        }
    }
}