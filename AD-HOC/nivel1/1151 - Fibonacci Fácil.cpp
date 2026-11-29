#include <iostream>

using namespace std;

void fibonacci(int n){

    int a = 0, b = 1, aux;

    for(int i = 0; i < n; i++){

        if(i > 0)
            cout << " ";

        cout << a;

        aux = a + b;
        a = b;
        b = aux;
    }

    cout << "\n";
}

int main(void){

    int n;
    cin >> n;

    fibonacci(n);

    return 0;
}
