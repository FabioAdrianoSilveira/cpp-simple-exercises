#include <iostream>

using namespace std;

int main() {
    float n1, n2;
    char opcao;

    do {
        do {
            cout << "Nota 1 (0-10): "; cin >> n1;
        } while (n1 < 0 || n1 > 10);

        do {
            cout << "Nota 2 (0-10): "; cin >> n2;
        } while (n2 < 0 || n2 > 10);

        cout << "Media: " << (n1 + n2) / 2 << endl;

        cout << "NOVO CALCULO (S/N)? ";
        cin >> opcao;
    } while (opcao == 'S' || opcao == 's');

    return 0;
}