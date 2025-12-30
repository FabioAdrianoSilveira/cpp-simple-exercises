#include <iostream>
#include <string>

using namespace std;

int main() {
    string nome, saude;
    char sexo;
    int idade;
    double altura;

    cout << "Nome: "; cin >> nome;
    cout << "Sexo (M/F): "; cin >> sexo;
    cout << "Idade: "; cin >> idade;
    cout << "Altura: "; cin >> altura;
    cout << "Saude (boa/ruim): "; cin >> saude;

    if ((sexo == 'M' || sexo == 'm') && idade == 18 && altura >= 1.70 && saude == "boa") {
        cout << nome << " esta APTO." << endl;
    } else {
        cout << nome << " NAO esta apto." << endl;
    }
    
    return 0;
}