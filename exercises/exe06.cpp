#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double c1, c2;

    cout << "Informe os catetos: ";
    cin >> c1 >> c2;

    cout << "Hipotenusa: " << hypot(c1, c2) << endl; // hypot e uma funcao pronta do C++

    return 0;
}