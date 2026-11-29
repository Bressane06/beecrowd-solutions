#include <iostream>

using namespace std;

void lerVetor(int vetor[]){

    for (size_t i = 0; i < 4; i++)
    {
        cin >> vetor[i];
    }
    

}

int main(void){

    int vetor[4];

    lerVetor(vetor);

    for (size_t i = 0; i < 4; i++)
    {
        if(vetor[i] == 1)
            cout << i + 1 << "\n";
    }
    
    

    return 0;
}