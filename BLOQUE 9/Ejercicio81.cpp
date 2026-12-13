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

    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    cout << "Valor a buscar: ";
    cin >> x;
    int pos = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == x)
        {
            pos = i;
            break;
        }
    if (pos == -1)
        cout << "No se encontro";
    else
        cout << "Encontrado en la posicion " << pos;
    return 0;
}
