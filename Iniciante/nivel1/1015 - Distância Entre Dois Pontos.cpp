#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double distanciaDoisPontos(double x1, double y1, double x2, double y2){

    double parte1, parte2;
    parte1 = x2 - x1;
    parte1 *= parte1;

    parte2 = y2 - y1;
    parte2 *= parte2;

    parte1 = parte1 + parte2;

    return sqrt(parte1);


}

int main(void){

    double x1, y1, x2, y2, resp;
    cin >> x1 >> y1 >> x2 >> y2;

    resp = distanciaDoisPontos(x1,y1,x2,y2);
    
    cout << fixed << setprecision(4);
    cout << resp << "\n";


    return 0;
}