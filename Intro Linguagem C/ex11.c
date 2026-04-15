#include <stdio.h>

int main() {
    int eleitores, branco, nulo, valido;
    float pb, pn, pv;
    printf("\nQual e o numero total de eleitores de Sao Jose dos Campos? ");
    scanf("%d",&eleitores);
    printf("\nQual e a quantidade de votos brancos? ");
    scanf("%d",&branco);
    printf("\nQual e a quantidade de votos nulos? ");
    scanf("%d",&nulo);
    printf("\nQual e a quantidade de votos validos? ");
    scanf("%d",&valido);
    pb = (branco * 100) / eleitores;
    pn = (nulo * 100) / eleitores;
    pv = (valido * 100) / eleitores;
    printf("\nO percentual que cada voto representa em relacao ao total de eleitores e:\n%.2f%% de votos brancos; \n%.2f%% de votos nulos; \n%.2f%% de votos validos.", pb, pn, pv);

}