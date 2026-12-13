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
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
        {
            cout << "m[" << i << "][" << j << "] = ";
            cin >> m[i][j];
        }
    cout << "Valor a buscar: ";
    cin >> x;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            if (m[i][j] == x)
            {
                cout << "Encontrado en [" << i << "][" << j << "]" << endl;
                hallado = true;
            }
    if (!hallado)
        cout << "No se encontro";
    return 0;
}
