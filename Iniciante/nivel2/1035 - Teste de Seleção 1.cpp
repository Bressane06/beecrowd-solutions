#include <iostream>

using namespace std;

bool ehPositivo(int valor){

    if (valor > 0)      
    {
        return true;
    }
    return false;

}

bool ehPar(int valor){

    if (valor % 2 == 0)      
    {
        return true;
    }
    return false;

}

int main(void){

    int a,b,c,d, soma1, soma2;
    
    cin >> a >> b >> c >> d;

    soma1 = c + d;
    soma2 = a + b;
    if(b > c && d > a && soma1 > soma2 && ehPositivo(c) && ehPositivo(d) && ehPar(a))
        cout << "Valores aceitos\n";
    else    
        cout << "Valores nao aceitos\n";


}