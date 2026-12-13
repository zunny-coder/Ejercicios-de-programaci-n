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
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min])
                min = j;
        int tmp = a[i];
        a[i] = a[min];
        a[min] = tmp;
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
