#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a, b, c;

    cout << "Informe os lados a, b e c: ";
    cin >> a >> b >> c;

    double diagonal = sqrt(pow(a, 2) + pow(b, 2) + pow(c, 2));
    
    cout << "Diagonal: " << diagonal << endl;
    
    return 0;
}