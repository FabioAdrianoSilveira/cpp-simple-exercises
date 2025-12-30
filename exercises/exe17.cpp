#include <iostream>

using namespace std;

int main()
{
    double notaUm, notaDois, notaTres, notaQuatro, media;
    string nome;

    cout << "Informe seu nome: ";
    cin >> nome;
    cout << "Informe a nota do primeiro bimestre: ";
    cin >> notaUm;
    cout << "Informe a nota do segundo bimestre: ";
    cin >> notaDois;
    cout << "Informe a nota do terceiro bimestre: ";
    cin >> notaTres;
    cout << "Informe a nota do quarto bimestre: ";
    cin >> notaQuatro;

    media = (notaUm + notaDois + notaTres + notaQuatro) / 4;

    cout << nome << endl;

    if (media >= 6)
    {
        cout << "Aprovado";
    }
    else if ((media >= 3) && (media < 6))
    {
        cout << "Recuperação";
    }
    else
    {
        cout << "Reprovado";
    }

    return 0;
}