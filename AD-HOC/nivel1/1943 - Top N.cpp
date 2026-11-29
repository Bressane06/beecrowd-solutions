#include <iostream>

using namespace std;

int main (void){

    int valores[] = {1, 3, 5, 10, 25, 50, 100};
    int entrada;

    cin >> entrada;

    for (int i = 0; i < 7; i++)
    {
        if(entrada <= valores[i]){
            cout << "Top " << valores[i] << "\n";
            break;
        }
    }

    



}