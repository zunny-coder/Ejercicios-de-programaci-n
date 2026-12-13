#include <iostream>
using namespace std;
int main()
{
    int m[10][10], n;
    do
    {
        cout << "Orden de la matriz cuadrada (1-10): ";
        cin >> n;
    } while (n < 1 || n > 10);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            cout << "m[" << i << "][" << j << "] = ";
            cin >> m[i][j];
        }
    bool identidad = true;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            int esperado = (i == j) ? 1 : 0;
            if (m[i][j] != esperado)
                identidad = false;
        }
    if (identidad)
        cout << "Es una matriz identidad";
    else
        cout << "No es una matriz identidad";
    return 0;
}
