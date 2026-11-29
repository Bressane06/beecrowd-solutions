#include <iostream>

using namespace std;

int main(void){

    int alunos, folhasCompradas, folhasRecebidas, qtdMaxima;

    cin >> alunos >> folhasCompradas >> folhasRecebidas;

    qtdMaxima = folhasCompradas / alunos;

    if(qtdMaxima >= folhasRecebidas)
        cout << "S\n";
    else
        cout << "N\n";


    return 0;


}