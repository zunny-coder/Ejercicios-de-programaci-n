#include <iostream>
using namespace std;
int main()
{
    int a[10][10], b[10][10], r[10][10], f, c;
    do
    {
        cout << "Filas y columnas (1-10): ";
        cin >> f >> c;
    } while (f < 1 || f > 10 || c < 1 || c > 10);
    cout << "Matriz A" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    cout << "Matriz B" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
        {
            cout << "b[" << i << "][" << j << "] = ";
            cin >> b[i][j];
        }
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            r[i][j] = a[i][j] - b[i][j];
    cout << "Resultado (A - B):" << endl;
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
            cout << r[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
