#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int sum = 0;

    for (int i = 0; i < 1500; i++)
    {
        sum += rand();
    }

    cout << "A média aritmética dos números gerados é " << sum / 1500;
    
    return 0;
}