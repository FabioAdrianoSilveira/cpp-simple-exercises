#include <iostream>

using namespace std;

int main() {
    double a, b, c, r, s, d;

    cout << "Informe 3 números: ";
    cin >> a >> b >> c;

    r = (a + b) * 2;
    s = (b + c) * a;
    d = (r + s) / 4;

    cout << "O resultado da equação é: " << d << endl;

    return 0;
}