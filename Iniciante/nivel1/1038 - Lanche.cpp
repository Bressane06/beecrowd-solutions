#include <iostream>
#include <unordered_map>
#include <string>
#include <iomanip>

using namespace std;

int main(void){

    unordered_map<int,double> cardapio;

    cardapio[1] = 4.00;
    cardapio[2] = 4.50;
    cardapio[3] = 5.00;
    cardapio[4] = 2.00;
    cardapio[5] = 1.50;

    int id, qtd;
    
    cin >> id >> qtd;
    
    auto valor = cardapio.find(id);

    cout << fixed << setprecision(2);

    if(valor != cardapio.end()) 
        cout << "Total: R$ " << valor->second * qtd << "\n";
    
    
}