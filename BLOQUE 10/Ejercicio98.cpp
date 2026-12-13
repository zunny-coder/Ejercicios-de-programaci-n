#include <iostream>
using namespace std;
int main()
{
    int f, c;
    cout << "Filas y columnas: ";
    cin >> f >> c;
    if (f <= 0 || c <= 0)
        cout << "Dimensiones no validas";
    else
    {
        int **m = new int *[f];
        for (int i = 0; i < f; i++)
            m[i] = new int[c];
        for (int i = 0; i < f; i++)
            for (int j = 0; j < c; j++)
            {
                cout << "m[" << i << "][" << j << "] = ";
                cin >> m[i][j];
            }
        cout << "Matriz:" << endl;
        for (int i = 0; i < f; i++)
        {
            for (int j = 0; j < c; j++)
                cout << m[i][j] << "\t";
            cout << endl;
        }
        for (int i = 0; i < f; i++)
            delete[] m[i];
        delete[] m;
    }
    return 0;
}
