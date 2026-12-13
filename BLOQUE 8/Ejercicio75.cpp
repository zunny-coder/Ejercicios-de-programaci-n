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
    for (int salto = n / 2; salto > 0; salto /= 2)
        for (int i = salto; i < n; i++)
        {
            int temp = a[i];
            int j = i;
            while (j >= salto && a[j - salto] > temp)
            {
                a[j] = a[j - salto];
                j -= salto;
            }
            a[j] = temp;
        }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
