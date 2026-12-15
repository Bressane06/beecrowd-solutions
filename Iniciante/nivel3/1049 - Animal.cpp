#include <iostream>

using namespace std;

int main() {
    string palavra1, palavra2, palavra3;

    cin >> palavra1 >> palavra2 >> palavra3;
    
    if (palavra1 == "vertebrado"){
        if (palavra2 == "ave"){
            if (palavra3 == "carnivoro")
                cout << "aguia\n";
            else
                cout << "pomba\n";
        }
        else{ // mamifero
            if (palavra3 == "onivoro")
                cout << "homem\n";
            else
                cout << "vaca\n";
        }
    }
    else{ // invertebrado
        if (palavra2 == "inseto"){
            if (palavra3 == "hematofago")
                cout << "pulga\n";
            else
                cout << "lagarta\n";
        }
        else{ // anelideo
            if (palavra3 == "hematofago")
                cout << "sanguessuga\n";
            else
                cout << "minhoca\n";
        }
    }

    return 0;
}