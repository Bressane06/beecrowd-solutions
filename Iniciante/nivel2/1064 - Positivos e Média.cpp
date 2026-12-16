#include <iostream>
#include <iomanip>

using namespace std;

bool ehPositivo(double n){

    if(n > 0)
        return true;
    
    return false;
}

double media(double n, int valor){
    return n / valor;
}

int main(){

    double valor, soma=0, positivo=0;

    for (size_t i = 0; i < 6; i++)
    {
        cin >> valor;
        if (ehPositivo(valor)){
            positivo++;
            soma += valor;
        }
    }

    cout << positivo << " valores positivos\n";
    cout << fixed << setprecision(1);
    cout << media(soma, positivo) << "\n";
    

}