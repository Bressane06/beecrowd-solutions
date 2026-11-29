#include <iostream>

using namespace std;

int main(void){

    int abas, iteracao;
    string acao;

    cin >> abas >> iteracao;

    for(int i = 0; i < iteracao; i++){

        cin >> acao;

        if(acao == "fechou"){
            abas ++;
        }
        else{
            abas--;
        }

    }

    cout << abas << "\n";

    return 0;

}