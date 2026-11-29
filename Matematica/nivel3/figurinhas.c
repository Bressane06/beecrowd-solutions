#include <stdio.h>

int mdc(int valor1, int valor2){

    int aux;

    while (valor2 != 0)
    {
        aux = valor1 % valor2;
        valor1 = valor2;
        valor2 = aux;
    }
    
    return valor1;

}

int main(void){

    int a, b, tam;

    scanf("%d", &tam);

    for (size_t i = 0; i < tam; i++)
    {
        scanf("%d %d", &a, &b);    
        printf("%d\n", mdc(a,b));
    }




}