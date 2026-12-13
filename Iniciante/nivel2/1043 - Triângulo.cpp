#include <iostream>
#include <iomanip>

using namespace std;

int ehTriangulo(double a, double b, double c){

    if(a >= b + c)
        return 0;
    if(b >= a + c)
        return 0;
    if(c >= a + b)
        return 0;

    return 1;


}

int main(void){

    double a,b,c;
     
    cin >> a >> b >> c;
    
    cout << fixed << setprecision(1);

    if(ehTriangulo(a,b,c))
        cout << "Perimetro = " << a + b + c << endl;
    else
        cout << "Area = " << (a + b) * c / 2 << endl;
    

}