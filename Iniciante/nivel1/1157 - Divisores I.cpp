#include <iostream>

using namespace std;

int main(void){

    int valor;

    cin >> valor;

    for(int i = 1; i <= valor; i++){
        if(valor % i == 0)
            cout << i << "\n";
        
    }

    return 0;
}