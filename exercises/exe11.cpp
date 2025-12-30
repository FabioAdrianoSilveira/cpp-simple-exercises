#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double raio, altura, areaBase, volumeCone;
    double const PI = M_PI;

    cout << "Digite o raio do cilindro: ";
    cin >> raio;
    cout << "Digite a altura do cilindro: ";
    cin >> altura;

    areaBase = PI * pow(raio, 2);
    volumeCone = (areaBase * altura) / 3;

    cout << "O volume do cone é: " << volumeCone;
    
    return 0;
}