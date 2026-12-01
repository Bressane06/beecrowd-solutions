#include <iostream>

using namespace std;

int main(void){

    int valor;

    cin >> valor;

    cout << valor / 365 << " ano(s)\n";
    valor = valor % 365;

    cout << valor / 30 << " mes(es)\n";
    valor = valor % 30;

    cout << valor << " dia(s)\n";

}