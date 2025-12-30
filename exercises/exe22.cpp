#include <iostream>

using namespace std;

int main()
{
    int num;

    cout << "Qual o número que seja usado na tabuada?\n";
    cin >> num;

    for (int i = 0; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}