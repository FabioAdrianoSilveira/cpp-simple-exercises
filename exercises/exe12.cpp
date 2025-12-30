#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int numA, numB, numC, numD, soma;

    cout << "Digite 4 números (com espeço entre eles): ";
    cin >> numA, numB, numC, numD;

    numA = pow(numA, 2);
    numB = pow(numB, 2);
    numC = pow(numC, 2);
    numD = pow(numD, 2);

    soma = numA + numB + numC + numD;

    cout << "A soma do quadrado dos 4 números é: " << soma;
    
    return 0;
}