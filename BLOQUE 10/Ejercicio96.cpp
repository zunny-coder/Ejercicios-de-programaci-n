#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Tamanio del arreglo: ";
    cin >> n;
    if (n <= 0)
        cout << "Tamanio no valido";
    else
    {
        int *a = new int[n];
        for (int i = 0; i < n; i++)
        {
            cout << "a[" << i << "] = ";
            cin >> a[i];
        }
        cout << "Contenido: ";
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        delete[] a;
        a = nullptr;
        cout << endl << "Memoria liberada";
    }
    return 0;
}
