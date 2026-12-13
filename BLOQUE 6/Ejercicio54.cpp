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
    int mayor = a[0], menor = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] > mayor)
            mayor = a[i];
        if (a[i] < menor)
            menor = a[i];
    }
    cout << "Mayor = " << mayor << endl;
    cout << "Menor = " << menor;
    return 0;
}