#include <iostream>
using namespace std;
int main()
{
    int a[10][10], b[10][10], r[10][10], fa, ca, fb, cb;
    do
    {
        cout << "Filas y columnas de A (1-10): ";
        cin >> fa >> ca;
    } while (fa < 1 || fa > 10 || ca < 1 || ca > 10);
    do
    {
        cout << "Filas y columnas de B (1-10): ";
        cin >> fb >> cb;
    } while (fb < 1 || fb > 10 || cb < 1 || cb > 10);
    if (ca != fb)
        cout << "No se pueden multiplicar: las columnas de A (" << ca
             << ") deben ser iguales a las filas de B (" << fb << ")";
    else
    {
        cout << "Matriz A" << endl;
        for (int i = 0; i < fa; i++)
            for (int j = 0; j < ca; j++)
            {
                cout << "a[" << i << "][" << j << "] = ";
                cin >> a[i][j];
            }
        cout << "Matriz B" << endl;
        for (int i = 0; i < fb; i++)
            for (int j = 0; j < cb; j++)
            {
                cout << "b[" << i << "][" << j << "] = ";
                cin >> b[i][j];
            }
        for (int i = 0; i < fa; i++)
            for (int j = 0; j < cb; j++)
            {
                r[i][j] = 0;
                for (int k = 0; k < ca; k++)
                    r[i][j] += a[i][k] * b[k][j];
            }
        cout << "A x B:" << endl;
        for (int i = 0; i < fa; i++)
        {
            for (int j = 0; j < cb; j++)
                cout << r[i][j] << "\t";
            cout << endl;
        }
    }
    return 0;
}
