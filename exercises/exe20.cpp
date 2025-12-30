#include <iostream>

using namespace std;

int main()
{
    string nome, cpf;
    double salarioBruto, salarioLiquido;

    cout << "Digite seu nome: ";
    cin >> nome;
    cout << "Digite seu CPF: ";
    cin >> cpf;
    cout << "Digite seu salário bruto: ";
    cin >> salarioBruto;

    if (salarioBruto <= 1903.98)
    {
        salarioLiquido = salarioBruto;
    }
    else if ((salarioBruto >= 1903.99) && (salarioBruto <= 2826.65))
    {
        salarioLiquido = salarioBruto - (salarioBruto * 0.0750);
    }
    else if ((salarioBruto >= 2826.66) && (salarioBruto <= 3751.05))
    {
        salarioLiquido = salarioBruto - (salarioBruto * 0.15);
    }
    else if ((salarioBruto >= 3751.06) && (salarioBruto <= 4664.68))
    {
        salarioLiquido = salarioBruto - (salarioBruto * 0.2250);
    }
    else if (salarioBruto >= 4664.69) {
        salarioLiquido = salarioBruto - (salarioBruto * 0.2750);
    }

    cout << "Nome: " << nome << endl;
    cout << "CPF: " << cpf << endl;
    cout << "Salário líquido: " << salarioLiquido;

    return 0;
}