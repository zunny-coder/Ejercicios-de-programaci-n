#include <iostream>
using namespace std;
int main()
{
    int a[100], n, x;
    do
    {
        cout << "Cantidad de elementos (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    cout << "Ingrese los elementos ORDENADOS de menor a mayor" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    cout << "Valor a buscar: ";
    cin >> x;
    int bajo = 0, alto = n - 1, pos = -1;
    while (bajo <= alto)
    {
        int medio = (bajo + alto) / 2;
        if (a[medio] == x)
        {
            pos = medio;
            alto = medio - 1;
        }
        else if (a[medio] < x)
            bajo = medio + 1;
        else
            alto = medio - 1;
    }
    if (pos == -1)
        cout << "No se encontro";
    else
        cout << "Primera aparicion en la posicion " << pos;
    return 0;
}
