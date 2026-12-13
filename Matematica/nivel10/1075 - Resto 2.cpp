#include <iostream>

using namespace std;

int main(void){

    int digito;
    string a;
    long long b, resto = 0;

    cin >> a >> b;

    for(int i = 0; i < a.size(); i++){

        // '0' é por causa da tabela ascii
        digito = a[i] - '0';

        resto = ((resto * 10) + digito) % b;
    
    }

    cout << resto << '\n';

}