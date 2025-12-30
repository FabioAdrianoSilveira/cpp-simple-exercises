#include <iostream>

using namespace std;

int main()
{
    int num, sum = 0;

    for (int i = 0; i < 10; i++)
    {
        cout << "Qual será o " << i + 1 << "º número da soma?\n";
        cin >> num;
        sum += num;
    }

    cout << "A soma dos números é " << sum;

    return 0;
}