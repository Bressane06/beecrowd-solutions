#include <stdio.h>

int buscaAtualizaVetor(int m[][2], int tamanho, int valor){

    int i;
    for(i = 0; i < tamanho; i++)
    {
       if (m[i][0] == valor)
       {
            m[i][1]++;
            return 0;
       }
        
    }

    i = 0;

    while(i < tamanho && m[i][0] < valor){
        i++;
    }

    /* DESLOCA OS ELEMENTOS */
    for(; tamanho > i; tamanho--){
        m[tamanho][0] = m[tamanho-1][0];
        m[tamanho][1] = m[tamanho-1][1];
    }

    /* INSERE O NOVO ELEMENTO */
    m[i][0] = valor;
    m[i][1] = 1;

    return 1;

}

void printaMatriz(int m[][2], int tam){

    int i;

    for (i = 0; i < tam; i++)
    {
        printf("%d aparece %d vez(es)\n", m[i][0], m[i][1]);
    }
    

}

int main(void){

    int inicio, matrizNumeros[2000][2], valor, tamVetor = 0, i = 0;

    scanf("%d", &inicio);

    for(i; i < inicio; i++){
        scanf("%d", &valor);
        if(buscaAtualizaVetor(matrizNumeros, tamVetor, valor))
            tamVetor++;
    }

    printaMatriz(matrizNumeros, tamVetor);

}