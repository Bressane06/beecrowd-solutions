#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    bool isento=false;
    double salario, imposto;

    cout << fixed << setprecision(2);

    cin >> salario;

    if (salario <= 2000.00){
        cout << "Isento\n";
        isento = true;
    }
    else if (salario <= 3000.00)
        imposto = (salario - 2000.00) * 0.08;

    else if (salario <= 4500.00)
    {
        // 80.00 é o imposto máximo da faixa anterior (1000 * 0.08)
        imposto = 80.00 + (salario - 3000.00) * 0.18;
    }
    else
    {
        // 80.00 (faixa 2) + 270.00 (faixa 3: 1500 * 0.18) = 350.00
        imposto = 350.00 + (salario - 4500.00) * 0.28;
    }

    if(!isento)
        cout << "R$ " << imposto << endl;
}