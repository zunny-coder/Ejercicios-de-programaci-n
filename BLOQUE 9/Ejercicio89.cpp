#include <iostream>
using namespace std;
int main()
{
    int m[10][10], f, c, x;
    bool hallado = false;
    do
    {
        cout << "Filas y columnas (1-10): ";
        cin >> f >> c;
    } while (f < 1 || f > 10 || c < 1 || c > 10);
    cout << "Ingrese la matriz ordenada por filas y columnas (de menor a mayor)" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
        {
            cout << "m[" << i << "][" << j << "] = ";
            cin >> m[i][j];
        }
    cout << "Valor a buscar: ";
    cin >> x;
    // se parte de la esquina superior derecha
    int i = 0, j = c - 1;
    while (i < f && j >= 0)
    {
        if (m[i][j] == x)
        {
            cout << "Encontrado en [" << i << "][" << j << "]";
            hallado = true;
            break;
        }
        else if (m[i][j] > x)
            j--;
        else
            i++;
    }
    if (!hallado)
        cout << "No se encontro";
    return 0;
}
