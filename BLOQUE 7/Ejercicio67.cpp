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
    int suma = 0;
    for (int i = 0; i < n; i++)
        suma += m[i][n - 1 - i];
    cout << "Suma de la diagonal secundaria = " << suma;
    return 0;
}
