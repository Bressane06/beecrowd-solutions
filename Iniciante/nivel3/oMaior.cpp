#include <iostream>
using namespace std;

int main(void){

    int a, b, c, maior;
    cin >> a >> b >> c;

    if(a > b && a > c)
        maior = a;
    else if(b > c)
        maior = b;
    else
        maior = c;

    cout << maior << " eh o maior\n";
}