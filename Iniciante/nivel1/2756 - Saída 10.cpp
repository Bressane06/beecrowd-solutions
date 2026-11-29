#include <iostream>

using namespace std;

int main(void){

    int i, j;

    for(i = 0; i < 5; i++){

        for(j = 0; j < 7 - i; j++)
            cout << " ";

        cout << char('A' + i);

        if(i > 0){
            for(j = 0; j < (2 * i - 1); j++)
                cout << " ";

            cout << char('A' + i);
        }

        cout << endl;
    }

    for(i = 3; i >= 0; i--){

        for(j = 0; j < 7 - i; j++)
            cout << " ";

        cout << char('A' + i);

        if(i > 0){
            for(j = 0; j < (2 * i - 1); j++)
                cout << " ";

            cout << char('A' + i);
        }

        cout << endl;
    }

    return 0;
}
