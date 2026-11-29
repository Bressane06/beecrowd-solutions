#include <iostream>

using namespace std;

int main (void){

    int valor;

    cin >> valor;

    for (size_t i = 1; i <= valor; i++)
    {
        cout << i << " " << i * i << " " << i * i * i << "\n"; 
        cout << i << " " << i * i + 1 << " " << i * i * i + 1 <<"\n";
    }
    

}