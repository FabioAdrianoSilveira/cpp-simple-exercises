#include <iostream>
using namespace std;

int main()
{
    double n1, n2;
    char op;

    cout << "Digite: numero1 operador numero2 (ex: 10 + 5): ";
    cin >> n1 >> op >> n2;

    switch (op)
    {
    case '+':
        cout << "Result: " << n1 + n2;
        break;
    case '-':
        cout << "Result: " << n1 - n2;
        break;
    case '*':
        cout << "Result: " << n1 * n2;
        break;
    case '/':
        if (n2 != 0)
            cout << "Result: " << n1 / n2;
        else
            cout << "Erro: divisao por zero";
        break;
    default:
        cout << "Opcao nao disponivel";
    }

    return 0;
}