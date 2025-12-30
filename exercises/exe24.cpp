#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int nota, sum = 0, media;

    for (int i = 0; i < 40; i++)
    {
        cout << "Digite a nota do " << i + 1 << "º aluno: ";
        cin >> nota;

        sum += nota;
    }

    media = sum / 40;

    if (media <= 4)
    {
        cout << "Essa turma já era...";
    }
    else if ((media >= 5) && (media <= 8))
    {
        cout << "Essa turma é boa.";
    }
    else if (media > 8)
    {
        cout << "Essa turma é excelente !!!";
    }
    
    return 0;
}