#include <iostream>
using namespace std;
int main()
{
    int a[100], n;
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
    int k;
    cout << "Posiciones a rotar (K): ";
    cin >> k;
    k = ((k % n) + n) % n;
    for (int r = 0; r < k; r++)
    {
        int ultimo = a[n - 1];
        for (int i = n - 1; i > 0; i--)
            a[i] = a[i - 1];
        a[0] = ultimo;
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}