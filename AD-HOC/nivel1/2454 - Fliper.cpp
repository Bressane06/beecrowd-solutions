#include <iostream>

using namespace std;

int main(void){

    int p, q;

    cin >> p >> q;

    if(p == 0)
        cout << "C\n";
    
    else 
        if (q == 0)
            cout << "B\n";
        else    
            cout << "A\n";
    
}