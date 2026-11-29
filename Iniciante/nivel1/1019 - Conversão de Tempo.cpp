#include <iostream>

using namespace std;

int main(void){

    int horas = 0, minutos = 0, segundos = 0;

    int valor;

    cin >> valor;

    horas = valor / 3600;
    valor = valor % 3600;

    minutos = valor / 60;
    valor = valor % 60;
    
    segundos = valor;

    cout << horas << ":" << minutos << ":" << segundos << "\n";

}