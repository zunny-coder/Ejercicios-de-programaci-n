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
    for (int i = 1; i < n; i++)
    {
        int clave = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > clave)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = clave;
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
