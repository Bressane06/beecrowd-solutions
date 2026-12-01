#include <iostream>

using namespace std;

int main(void){

    int achou = 0;
    double intervalo[] = {0,25,50,75,100};
    double valor;

    cin >> valor;

    for (size_t i = 0; i < 4; i++)
    {
        if(valor > intervalo[i] && valor <= intervalo[i + 1] || valor == 0){
            achou = 1;
            if(intervalo[i] == 0)
                cout << "Intervalo [" << intervalo[i] << "," << intervalo[i + 1] << "]\n"; 
            else
                cout << "Intervalo (" << intervalo[i] << "," << intervalo[i + 1] << "]\n"; 
            
            break;
        }
    }

    if(!achou)
        cout << "Fora de intervalo\n"; 


}