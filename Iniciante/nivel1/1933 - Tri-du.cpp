#include <iostream>

using namespace std;

int max(int a, int b){

    if(b > a)
        return b;
    return a;
}

int main (void){

    int a, b;

    cin >> a >> b;

    cout << max(a,b) << "\n";


}