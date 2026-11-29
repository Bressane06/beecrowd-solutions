#include <iostream>

using namespace std;

void lerTabuleiro(char matriz[][100], int tamanho){

    char posicao;

    for (int i = 0; i < tamanho; i++)
    {
        for (int j = 0; j < tamanho; j++)
        {
            cin >> posicao;
            matriz[i][j] = posicao;
        }
        
    }
    

}

int maiorCaminho(char matriz[][100], int tamanho){

    int maiorSeq = 0, seqAtual = 0;

    for (int i = 0; i < tamanho; i++)
    {
        
        // Linha par
        if(i % 2 ==0 ){
            for (int j = 0; j < tamanho; j++)
            {
                if (matriz[i][j] == 'o')
                    seqAtual++;
                
                else if (matriz[i][j] == 'A')
                    seqAtual = 0;

                if (seqAtual > maiorSeq)
                    maiorSeq = seqAtual;
                
                    
            }
        }

        //linha impar
        else{
            for (int j = tamanho - 1; j >= 0; j--)
            {
                if (matriz[i][j] == 'o')
                    seqAtual++;
                
                else if (matriz[i][j] == 'A')
                    seqAtual = 0;
                    
                if (seqAtual > maiorSeq)
                    maiorSeq = seqAtual;
                
                    
            }
        }
    }
    return maiorSeq;

}


int main(void){

    int tamMatriz, resultado;
    char matriz[100][100];

    cin >> tamMatriz;

    lerTabuleiro(matriz, tamMatriz);

    resultado = maiorCaminho(matriz, tamMatriz);

    cout << resultado << "\n";

    return 0;
}