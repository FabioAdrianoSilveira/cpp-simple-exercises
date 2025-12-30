#include <iostream>

using namespace std;

int main() {
    double baseA, baseB, altura, areaTrapezio;

    cout << "Digite o valor da base A: ";
    cin >> baseA;
    cout << "Digite o valor da base B: ";
    cin >> baseB;
    cout << "Digite o valor da altura do trapézio: ";
    cin >> altura;

    areaTrapezio = ((baseA + baseB) + altura) / 2;

    cout << "A área do trapézio é: " << areaTrapezio;

    return 0;
}