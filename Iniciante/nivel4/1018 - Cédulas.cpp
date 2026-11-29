#include <iostream>

using namespace std;

int main(void){

    int cedulas[] = {100, 50, 20, 10, 5, 2, 1};
    int valor, qtd, resto;

    cin >> valor;

    cout << valor << "\n";

    for (size_t i = 0; i < 7; i++)
    {
        resto = valor % cedulas[i];
        qtd = valor / cedulas[i];
        
        cout << qtd << " nota(s) de R$ " << cedulas[i] << ",00\n";

        valor = resto;
    }
    

}