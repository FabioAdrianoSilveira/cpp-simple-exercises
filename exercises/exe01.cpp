#include <iostream>
#include <string>

using namespace std;

int main() {
    string nome, codigo, telefone, email;

    cout << "Informe seu nome: ";
    getline(cin.ignore(), nome);
    cout << "Informe seu prontuário: ";
    cin >> codigo;
    cout << "Informe seu telefone: ";
    cin >> telefone;
    cout << "Informe seu email: ";
    cin >> email;

    cout << "\n" << nome << "\n";
    cout << codigo << "\n";
    cout << telefone << "\n";
    cout << email << endl;

    return 0;
}