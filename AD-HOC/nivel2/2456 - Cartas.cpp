#include <iostream>

using namespace std;

void ler(int cartas[]){

    for (int i = 0; i < 5; i++)
    {
        cin >> cartas[i];
    }
    

}

int main(void){

    int cartas[5], cres = 1, desc = 1;

    ler(cartas);

    for(int i = 0; i < 4; i++){

        if(cartas[i] > cartas[i + 1])
            cres = 0;
        if(cartas[i] < cartas[i + 1])
            desc = 0;

    }

    if (cres)
        cout << "C\n";
    else 
        if (desc)
            cout << "D\n";
        else
            cout << "N\n";    

}