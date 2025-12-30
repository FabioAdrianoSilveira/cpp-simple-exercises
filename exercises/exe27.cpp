#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int array[20];

    for (int i = 0; i < 20; i++)
    {
        array[i] = rand() % 99;
        cout << array[i] << endl;
    }

    return 0;
}