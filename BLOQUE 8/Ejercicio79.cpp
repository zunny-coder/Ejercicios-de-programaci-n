#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n, codigo[50], criterio;
    string nombre[50], apellido[50];
    double nota[50];
    do
    {
        cout << "Cantidad de estudiantes (1-50): ";
        cin >> n;
    } while (n < 1 || n > 50);
    for (int i = 0; i < n; i++)
    {
        cout << "\nEstudiante " << i + 1 << endl;
        cout << "Codigo: ";
        cin >> codigo[i];
        cout << "Nombre: ";
        cin >> nombre[i];
        cout << "Apellido: ";
        cin >> apellido[i];
        cout << "Nota: ";
        cin >> nota[i];
    }
    cout << "\nOrdenar por: 1) Apellido  2) Nota (mayor a menor)  3) Codigo: ";
    cin >> criterio;

    // Insertion Sort sobre los registros (arreglos paralelos)
    for (int i = 1; i < n; i++)
    {
        int cod = codigo[i];
        string nom = nombre[i], ape = apellido[i];
        double nt = nota[i];
        int j = i - 1;
        while (j >= 0)
        {
            bool mover;
            if (criterio == 1)
                mover = apellido[j] > ape;
            else if (criterio == 2)
                mover = nota[j] < nt;
            else
                mover = codigo[j] > cod;
            if (!mover)
                break;
            codigo[j + 1] = codigo[j];
            nombre[j + 1] = nombre[j];
            apellido[j + 1] = apellido[j];
            nota[j + 1] = nota[j];
            j--;
        }
        codigo[j + 1] = cod;
        nombre[j + 1] = nom;
        apellido[j + 1] = ape;
        nota[j + 1] = nt;
    }
    cout << "\nLista ordenada:" << endl;
    for (int i = 0; i < n; i++)
        cout << codigo[i] << " | " << apellido[i] << ", " << nombre[i] << " | " << nota[i] << endl;
    return 0;
}
