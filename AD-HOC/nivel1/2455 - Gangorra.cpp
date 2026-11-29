#include <iostream>

using namespace std;

int main(void){

    int p1, c1, p2, c2, lado1, lado2;

    cin >> p1 >> c1 >> p2 >> c2;

    lado1 = p1 * c1;
    lado2 = p2 * c2;

    if(lado1 == lado2){
        cout << "0\n";
    }
    else 
        if(lado1 > lado2)
            cout << "-1\n";
        else
            cout << "1\n";

}