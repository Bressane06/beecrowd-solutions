#include <iostream>

using namespace std;

int main(){

    int valor, dezena, unidade;
    bool cadastrado = false;

    cin >> valor;

    dezena = valor / 10;
    unidade = valor % 10;

    if(dezena == 1){
        if(unidade == 1){
            cout << "Sao Paulo\n";
            cadastrado = true;
        }
        else if(unidade == 9){
            cout << "Campinas\n";
            cadastrado = true;
        }
    }
    if (dezena == 2)
    {
        if (unidade == 1){
            cout << "Rio de Janeiro\n";
            cadastrado = true;
        }
        else if (unidade == 7){
            cout << "Vitoria\n";
            cadastrado = true;
        }
    }
    if (dezena == 3)
    {
        if (unidade == 1)
        {
            cout << "Belo Horizonte\n";
            cadastrado = true;
        }
        else if (unidade == 2){
            cout << "Juiz de Fora\n";
            cadastrado = true;
        }
    }
    if (dezena == 6)
    {
        if (unidade == 1){
            cout << "Brasilia\n";
            cadastrado = true;
        }
    }
    if (dezena == 7)
    {
        if (unidade == 1){
            cout << "Salvador\n";
            cadastrado = true;
        }
    }

    if (!cadastrado)
    {
        cout << "DDD nao cadastrado\n";
    }

}