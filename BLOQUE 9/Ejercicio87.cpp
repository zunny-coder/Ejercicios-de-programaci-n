#include <iostream>
using namespace std;
int main()
{
    int a[101], n, x;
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
    cout << "Nuevo elemento: ";
    cin >> x;
    int i = n - 1;
    while (i >= 0 && a[i] > x)
    {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    n++;
    cout << "Arreglo resultante: ";
    for (int k = 0; k < n; k++)
        cout << a[k] << " ";
    return 0;
}
