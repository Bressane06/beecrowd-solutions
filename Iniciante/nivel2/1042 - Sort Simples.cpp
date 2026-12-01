#include <iostream>

using namespace std;

void insereOrdenado(int vetor[], int valor, int *tamVetor){

    int i = *tamVetor - 1;

    while(i >= 0 && vetor[i] > valor){
        vetor[i + 1] = vetor[i];
        i--;
    }

    vetor[i + 1] = valor;
    (*tamVetor)++;
}

int main(void){

    int vetor[3], original[3];
    int valor, tamVetor = 0;

    for(int i = 0; i < 3; i++){
        cin >> valor;
        original[i] = valor;

        insereOrdenado(vetor, valor, &tamVetor);
    }

    for(int i = 0; i < 3; i++)
        cout << vetor[i] << "\n";
    

    cout << "\n";

    for(int i = 0; i < 3; i++)
        cout << original[i] << "\n";
    

    return 0;
}