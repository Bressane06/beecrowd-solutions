#include <iostream>

using namespace std;

long fatorial(long valor){

    long fat = 1;

    for (long i = 1; i <= valor; i++)
    
        fat = fat * i;
    
    return fat;
    


}

int main(void){

    unsigned long a, b;

    while(cin >> a >> b){

        cout << fatorial(a) + fatorial(b) << endl;

    }



}