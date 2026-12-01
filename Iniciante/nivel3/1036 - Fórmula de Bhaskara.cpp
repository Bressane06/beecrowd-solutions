#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double a, b, c, delta, x1, x2;

    cin >> a >> b >> c;

    delta = (b * b) - (4 * a * c);

    if (a != 0 && delta >= 0) {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);

        cout << fixed << setprecision(5);
        cout << "R1 = " << x1 << "\n";
        cout << "R2 = " << x2 << "\n";
    } else {
        cout << "Impossivel calcular\n";
    }

    return 0;
}