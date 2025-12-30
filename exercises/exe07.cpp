#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double angulo, rad;
    const double PI = M_PI;
    cout << "Digite o angulo em graus: ";
    cin >> angulo;

    rad = angulo * (PI / 180.0); // Conversao

    cout << "Seno: " << sin(rad) << endl;
    cout << "Cosseno: " << cos(rad) << endl;
    cout << "Tangente: " << tan(rad) << endl;
    
    return 0;
}