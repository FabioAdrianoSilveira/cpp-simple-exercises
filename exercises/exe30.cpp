#include <iostream>

using namespace std;

int somaDigitos(int number)
{
    if (number < 10)
    {
        return number;
    }
    else
    {
        return (number % 10) + somaDigitos(number / 10);
    }
}

int main()
{
    int number;

    cout << "Digite o número que terá seus digitos somados: ";
    cin >> number;

    cout << "A soma dos digitos de " << number << " é " << somaDigitos(number);
    
    return 0;
}