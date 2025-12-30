#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double raio;

    cout << "Informe o raio: ";
    cin >> raio;

    if (raio > 0) {
        cout << "Area: " << M_PI * raio * raio << endl;
    } else {
        cout << "Valor do raio e invalido." << endl;
    }

    return 0;
}