#include <iostream>
using namespace std;
int main()
{
    int capacidad = 2, cantidad = 0, total;
    int *a = new int[capacidad];
    cout << "Cuantos valores desea agregar?: ";
    cin >> total;
    for (int k = 0; k < total; k++)
    {
        if (cantidad == capacidad)
        {
            int nuevaCap = capacidad * 2;
            int *nuevo = new int[nuevaCap];
            for (int i = 0; i < cantidad; i++)
                nuevo[i] = a[i];
            delete[] a;
            a = nuevo;
            capacidad = nuevaCap;
            cout << "(Capacidad ampliada a " << capacidad << ")" << endl;
        }
        cout << "Valor " << k + 1 << ": ";
        cin >> a[cantidad];
        cantidad++;
    }
    cout << "Contenido (" << cantidad << " elementos, capacidad " << capacidad << "): ";
    for (int i = 0; i < cantidad; i++)
        cout << a[i] << " ";
    delete[] a;
    return 0;
}
