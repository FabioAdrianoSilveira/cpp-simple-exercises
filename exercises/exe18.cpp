#include <iostream>

using namespace std;

int main()
{
    double kiloMorango, kiloMaca, precoMorango, precoMaca;

    cout << "Digite a quantidade de morangos que deseja em quilos: ";
    cin >> kiloMorango;
    cout << "Digite a quantidade de maçãs que deseja em quilos: ";
    cin >> kiloMaca;

    if (kiloMorango <= 5)
    {
        precoMorango = 2.50 * kiloMorango;
    }
    else
    {
        precoMorango = 2.20 * kiloMorango;
    }

    if (kiloMaca <= 5)
    {
        precoMaca = 1.80 * kiloMaca;
    }
    else
    {
        precoMaca = 1.50 * kiloMaca;
    }

    cout << "Serão pagos " << precoMorango << " reais pelos morangos e " << precoMaca << " reais pelas maçãs";

    return 0;
}