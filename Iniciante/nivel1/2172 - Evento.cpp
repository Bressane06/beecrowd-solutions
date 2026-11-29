#include <iostream>

using namespace std;

int main() {

    unsigned long long m;
    int x;

    cin >> x >> m;

    while(x != 0 || m != 0){

        cout << m * x << "\n";

        cin >> x >> m;
    }

    return 0;
}