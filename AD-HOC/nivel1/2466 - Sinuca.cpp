#include <iostream>

using namespace std;

void lerLinha(int matriz[][64], int tam){

    for (size_t i = 0; i < tam; i++)
    {
        cin >> matriz[0][i];
    }
    

}

int vericarLinha(int matriz[][64], int tam){

    int i, j;
    for (i = 1; i < tam; i++)
    {
        for (j = 0; j < tam - i; j++)
        {
            if(matriz[i - 1][j] == matriz[i - 1][j+1]){
                matriz[i][j] = 1;
            }    
            else
                matriz[i][j] = -1;    

        }


        
    }
    
    return matriz[i - 1][0];

}

int main (void){

    int matriz[64][64], tam, resp;

    cin >> tam;

    lerLinha(matriz, tam);

    resp = vericarLinha(matriz, tam);
    
    switch (resp)
    {
    case -1:
        cout << "branca\n";
        break;
    
    default:
        cout << "preta\n";
        break;
    }


}