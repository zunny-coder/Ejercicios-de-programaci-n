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
    bool simetrica = true;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (m[i][j] != m[j][i])
                simetrica = false;
    if (simetrica)
        cout << "La matriz es simetrica";
    else
        cout << "La matriz no es simetrica";
    return 0;
}
