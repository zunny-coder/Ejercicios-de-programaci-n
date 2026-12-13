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
    for (int i = 0; i < n / 2; i++)
    {
        int tmp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = tmp;
    }
    cout << "Arreglo invertido: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}