#include <iostream>
#include <string>

using namespace std;

int main() {

    int arco = 0, escudo = 0, espada = 0, pocao = 0;
    int n;
    cin >> n;

    string palavra;

    for(int i = 0; i < n; i++){
        
        cin >> palavra;

        if(palavra == "arco") 
            arco++;
        else if (palavra == "escudo") 
            escudo++;
        else if (palavra == "espada") 
            espada++;
        else if (palavra == "pocao") 
            pocao++;
    }

    cout << "arco " << arco << "\n";
    cout << "escudo " << escudo << "\n";
    cout << "espada " << espada << "\n";
    cout << "pocao " << pocao << "\n";

    return 0;
}