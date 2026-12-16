#include <stdio.h>

int ehPar(int n){
    if(n % 2 == 0)
        return 1;

    return 0;
}


int main(){

    int n;
    int pares = 0, impares = 0;
    int positivos = 0, negativos = 0;

    for(int i = 0; i < 5; i++){

        scanf("%d", &n);

        if(ehPar(n))
            pares++;
        else
            impares++;

        if(n > 0)
            positivos++;
        else if(n < 0)
            negativos++;
    }

    printf("%d valor(es) par(es)\n", pares);
    printf("%d valor(es) impar(es)\n", impares);
    printf("%d valor(es) positivo(s)\n", positivos);
    printf("%d valor(es) negativo(s)\n", negativos);

    return 0;
}