#include <iostream>
#include <cstdlib>

using namespace std;

int calcularMedia(int arr[100], int maxRange)
{
    double media = 0;

    for (int i = 0; i < maxRange; i++)
    {
        media += arr[i];
    }

    return media / maxRange;
}

int main()
{
    int arr[100], maxRanger;

    cout << "Digite a quantidade de números lidos (max: 99): ";
    cin >> maxRanger;

    for (int i = 0; i < maxRanger; i++)
    {
        cout << "Digite um número: ";
        cin >> arr[i];
    }

    cout << "A média dos números é: " << calcularMedia(arr, maxRanger);
    
    return 0;
}