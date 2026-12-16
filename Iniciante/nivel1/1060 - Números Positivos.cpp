#include <iostream>

using namespace std;

bool ehPositivo(double a){

    if(a > 0) 
        return true;
    return false;        

}

int main(void){

    double a, resp = 0;


    for (size_t i = 0; i < 6; i++)
    {
        cin >> a;
        if(ehPositivo(a))
            resp++;
    }

    cout << resp << " valores positivos\n";
    
    

}