#include <iostream>

using namespace std;

double celsiusParaFahrenheit(double temperatura)
{
    return (temperatura * 9 / 5) + 32;
}

double fahrenheitParaCelsius(double temperatura)
{
    return (temperatura - 32) * 5 / 9;
}

int main()
{
    int tipoConersao;
    double temperatura;

    cout << "Defina qual será sua conversão!\n 1 - Celsius -> Fahrenheit\n2 - Fahrenheit -> Celsius\n";
    cin >> tipoConersao;
    cout << "Digite a temperatura a ser convertida: ";
    cin >> temperatura;
    if (tipoConersao == 1)
    {
        cout << "A conersão é igual a " << celsiusParaFahrenheit(temperatura) << " ºF";
    }
    else
    {
        cout << "A conversão é igual a " << fahrenheitParaCelsius(temperatura) << " ºC";
    }

    return 0;
}