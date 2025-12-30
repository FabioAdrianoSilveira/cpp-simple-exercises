#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double raio, altura, volumeCilindro;
    double const PI = M_PI;

    cout << "Digite o raio do cilindro: ";
    cin >> raio;
    cout << "Digite a altura do cilindro: ";
    cin >> altura;

    volumeCilindro = PI * pow(raio, 2) * altura;

    cout << "O volume do cilindro é: " << volumeCilindro;
    
    return 0;
}