#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    string nome;
    double peso, altura, imc;

    cout << "Digite seu nome: ";
    cin >> nome;
    cout << "Digite seu peso: ";
    cin >> peso;
    cout << "Digite sua altura: ";
    cin >> altura;

    imc = peso / pow(altura, 2);

    cout << "Nome: " << nome << endl;
    cout << "Peso: " << peso << endl;

    if (imc <= 18.4)
    {
        cout << "Abaixo do peso" << endl;
        cout << "Peso ideal: " << 22 * pow(altura, 2);
    }
    else if ((imc >= 18.5) && (imc <= 24.9))
    {
        cout << "Peso ideal";
    }
    else if ((imc >= 25.0) && (imc <= 29.9))
    {
        cout << "Sobrepeso" << endl;
        cout << "Peso ideal: " << 22 * pow(altura, 2);
    }
    else if ((imc >= 30.0) && (imc <= 34.9))
    {
        cout << "Obesidade Grau I" << endl;
        cout << "Peso ideal: " << 22 * pow(altura, 2);
    }
    else if ((imc >= 35.0) && (imc <= 39.9))
    {
        cout << "Obesidade Grau II" << endl;
        cout << "Peso ideal: " << 22 * pow(altura, 2);
    }
    else if (imc >= 40)
    {
        cout << "Obesidade Grau III" << endl;
        cout << "Peso ideal: " << 22 * pow(altura, 2);
    }

    return 0;
}