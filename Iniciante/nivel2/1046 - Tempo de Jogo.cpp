#include <iostream>

using namespace std;

int main(){

    int a,b;
    cin >> a >> b;

    int duracao = (b - a + 24) % 24;

    if(duracao == 0)
        duracao = 24;

    cout << "O JOGO DUROU " << duracao << " HORA(S)\n";
    

}