#include <iostream>

using namespace std;

int soma(int n, int m){

    int soma=0;
    for (int i = n + 1; i < m; i++)
    {
        if(i % 2 !=0)
            soma += i;
    }
    
    return soma;

}

void troca(int *n, int *m){

    int aux = *n;
    *n = *m;
    *m = aux;

}

int main(){

    int val1, val2;

    cin >> val1 >> val2;

    troca(&val1, &val2);

    cout << soma(val1,val2) << endl;

}