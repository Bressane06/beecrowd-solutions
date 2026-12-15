#include <iostream>
#include <cmath>

using namespace std;

void ordenaVetor(double lados[]){
    
    double aux;

    for (size_t i = 0; i < 2; i++)
    {
        for (size_t j = 0; j < 2 - i; j++)
        {
            if(lados[j] < lados[j+1]){
                aux = lados[j];
                lados[j] = lados[j+1];
                lados[j+1] = aux;
            }
        }
    }
}

int main(void){

    double lados[3];

    for (size_t i = 0; i < 3; i++)
    {
        cin >> lados[i];
    }

    ordenaVetor(lados);

    if(lados[0] >= lados[1] + lados[2]){
        cout << "NAO FORMA TRIANGULO\n";
    }
    else{
        if(pow(lados[0], 2) == pow(lados[1], 2) + pow(lados[2], 2))
            cout << "TRIANGULO RETANGULO\n";

        if(pow(lados[0], 2) > pow(lados[1], 2) + pow(lados[2], 2))
            cout << "TRIANGULO OBTUSANGULO\n";

        if(pow(lados[0], 2) < pow(lados[1], 2) + pow(lados[2], 2))
            cout << "TRIANGULO ACUTANGULO\n";

        if(lados[0] == lados[1] && lados[1] == lados[2])
            cout << "TRIANGULO EQUILATERO\n";

        else if(lados[0] == lados[1] || lados[1] == lados[2] || lados[0] == lados[2])
            cout << "TRIANGULO ISOSCELES\n";
    }

    return 0;
}