#include <iostream>
#include <string>

using namespace std;

bool todosZero(string palavra){

    for (size_t i = 0; i < palavra.size(); i++)
    {
        if (palavra[i] != '0')
            return false;
    }

    return true;
}

string tiraDgito(int digito, string palavra){

    string resultado = "";

    for(size_t i = 0; i < palavra.size(); i++){
        if(palavra[i] - '0' != digito)
            resultado += palavra[i];
    }

    return resultado;
}

int main(){

    string valor;
    int digito;

    cin >> digito >> valor;

    while(digito != 0 || valor != "0"){

        valor = tiraDgito(digito, valor);

        size_t inicio = 0;
        while(inicio < valor.size() && valor[inicio] == '0')
            inicio++;
        
        valor = valor.substr(inicio);

        if(valor.empty() || todosZero(valor))
            cout << 0;
        else
            cout << valor;

        cout << endl;

        cin >> digito >> valor;
    }

    return 0;
}