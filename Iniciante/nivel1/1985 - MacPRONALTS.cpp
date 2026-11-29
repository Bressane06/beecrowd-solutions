#include <iostream>
#include <iomanip>

using namespace std;

struct MacPRONALTS
{
    int id;
    double preco;
};

double buscaValor(int id, MacPRONALTS cardapio[]){

    for (size_t i = 0; i < 5; i++)
    {
        if(id == cardapio[i].id)
            return cardapio[i].preco;
    }

    return -1;    


}

int main (void){

    MacPRONALTS cardapio[5];
    int ids[5] = {1001, 1002, 1003, 1004, 1005};
    int n, numeroPedido, qtd;
    double precos[5] = {1.50,2.50, 3.50,4.50, 5.50};
    double total = 0;

    cin >> n;

    for (size_t i = 0; i < 5; i++)
    {
        cardapio[i].id = ids[i];
        cardapio[i].preco = precos[i];
    }
    
    for (size_t i = 0; i < n; i++)
    {
        cin >> numeroPedido >> qtd;
        total += qtd * buscaValor(numeroPedido, cardapio);
    }

    cout << fixed << setprecision(2);
    cout << total << "\n";
    

    

}



