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
    int nuevo = 0;
    for (int i = 0; i < n; i++)
    {
        bool repetido = false;
        for (int j = 0; j < nuevo; j++)
            if (a[i] == a[j])
            {
                repetido = true;
                break;
            }
        if (!repetido)
        {
            a[nuevo] = a[i];
            nuevo++;
        }
    }
    cout << "Sin duplicados: ";
    for (int i = 0; i < nuevo; i++)
        cout << a[i] << " ";
    return 0;
}