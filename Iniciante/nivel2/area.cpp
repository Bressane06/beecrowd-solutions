#include <iostream>
#include <iomanip>

const double PI = 3.14159;
using namespace std;

class Formas{

    public:
        float areaTriangulo(float a, float c){
            return a * c / 2; 
        }

        float areaCirculo(float c){
            return PI * c * c;
        }

        float areaTrapezio(float a, float b, float h){
            return (a + b) * h / 2;
        }
        
        float areaQuadrado(float a){
            return a * a;
        }

        float areaRetangulo(float a, float b){
            return a * b;
        }

};


int main(void){

    Formas formas;
    float a,b,c;

    cin >> a >> b >> c;

    cout << fixed << setprecision(3);
    cout << "TRIANGULO: " << formas.areaTriangulo(a,c) << "\n";
    cout << "CIRCULO: " << formas.areaCirculo(c) << "\n";
    cout << "TRAPEZIO: " << formas.areaTrapezio(a,b,c) << "\n";
    cout << "QUADRADO: " << formas.areaQuadrado(b) << "\n";
    cout << "RETANGULO: " << formas.areaRetangulo(a,b) << "\n";



    return 0;

}