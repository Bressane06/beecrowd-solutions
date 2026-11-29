#include <iostream>
#include <iomanip>

using namespace std;

int main(void){

    double tempo, velocidade;

    cin >> tempo >> velocidade;

    double litros = tempo * velocidade / 12;

    cout << fixed << setprecision(3);

    cout << litros << "\n";

}