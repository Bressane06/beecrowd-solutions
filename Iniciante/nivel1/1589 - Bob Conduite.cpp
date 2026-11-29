#include <iostream>

using namespace std;

int main(void){

    int qtd, raio1, raio2;

    cin >> qtd;

    for (int i = 0; i < qtd; i++)
    {
        cin >> raio1 >> raio2;

        cout << raio1 + raio2 << "\n";
    }
    

    return 0;
}