#include <stdio.h>

void printarReais(int qtd, int valor){
    printf("%d nota(s) de R$ %.2f\n", qtd, (float)valor);
}

void printarCentavos(int qtd, int valor){
    printf("%d moeda(s) de R$ %.2f\n", qtd, valor / 100.0);
}

int main(void){

    int valores[] = {10000, 5000, 2000, 1000, 500, 200};
    int valores2[] = {100, 50, 25, 10, 5, 1};

    float entrada;
    int valor, inteiro, centavos;
    int i;

    scanf("%f", &entrada);

    valor = entrada * 100 + 0.5;

    inteiro = valor / 100;
    centavos = valor % 100;

    printf("NOTAS:\n");

    for(i = 0; i < 6; i++){
        printarReais(inteiro / (valores[i] / 100), valores[i] / 100);

        inteiro %= valores[i] / 100;
    }

    printf("MOEDAS:\n");

    centavos += inteiro * 100;

    for(i = 0; i < 6; i++){
        printarCentavos(centavos / valores2[i], valores2[i]);

        centavos %= valores2[i];
    }

    return 0;
}
