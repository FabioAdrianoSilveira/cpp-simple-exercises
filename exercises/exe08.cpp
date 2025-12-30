#include <iostream>

using namespace std;

int main() {
    double ladoA, ladoB, areaRetangulo;

    cout << "Digite a altura do retângulo: ";
    cin >> ladoA;
    cout << "Digite o comprimento do retângulo: ";
    cin >> ladoB;

    areaRetangulo = ladoA * ladoB;

    cout << "Área do retângulo: " << areaRetangulo;

    return 0;
}