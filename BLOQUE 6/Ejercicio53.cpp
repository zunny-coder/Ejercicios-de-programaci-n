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
    double suma = 0;
    for (int i = 0; i < n; i++)
        suma += a[i];
    cout << "Promedio = " << suma / n;
    return 0;
}