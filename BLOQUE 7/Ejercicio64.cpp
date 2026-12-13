#include <iostream>
using namespace std;
int main()
{
    int m[10][10], f, c, k;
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
    cout << "Escalar: ";
    cin >> k;
    cout << "Resultado:" << endl;
    for (int i = 0; i < f; i++)
    {
        for (int j = 0; j < c; j++)
            cout << m[i][j] * k << "\t";
        cout << endl;
    }
    return 0;
}
