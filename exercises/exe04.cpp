#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double n1, n2;
    cout << "Digite dois numeros: ";
    cin >> n1 >> n2;

    cout << "Soma: " << n1 + n2 << endl;
    cout << "Subtracao: " << n1 - n2 << endl;
    cout << "Multiplicacao: " << n1 * n2 << endl;
    if(n2 != 0) cout << "Divisao: " << n1 / n2 << endl;
    cout << "Potenciacao (n1^n2): " << pow(n1, n2) << endl;
    cout << "Raiz quadrada de n1: " << sqrt(n1) << endl;

    return 0;
}