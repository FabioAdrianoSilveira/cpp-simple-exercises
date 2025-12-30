#include <iostream>

using namespace std;

int main() {
    int limite, t1 = 0, t2 = 1, proximo = 0;
    cout << "Limite da serie: ";
    cin >> limite;

    cout << "Serie: " << t1 << ", " << t2;

    proximo = t1 + t2;
    while (proximo <= limite) {
        cout << ", " << proximo;
        t1 = t2;
        t2 = proximo;
        proximo = t1 + t2;
    }
    cout << endl;
    
    return 0;
}