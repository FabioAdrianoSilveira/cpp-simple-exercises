#include <iostream>

using namespace std;

int main() {
    int totalSegundos = 9745;
    int horas = totalSegundos / 3600;
    int resto = totalSegundos % 3600;
    int minutos = resto / 60;
    int segundos = resto % 60;

    cout << horas << "h " << minutos << "m " << segundos << "s" << endl;
    
    return 0;
}