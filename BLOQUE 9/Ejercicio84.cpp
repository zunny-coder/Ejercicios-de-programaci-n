#include <iostream>
using namespace std;
int busquedaBinaria(int a[], int bajo, int alto, int x)
{
    if (bajo > alto)
        return -1;
    int medio = (bajo + alto) / 2;
    if (a[medio] == x)
        return medio;
    if (a[medio] < x)
        return busquedaBinaria(a, medio + 1, alto, x);
    return busquedaBinaria(a, bajo, medio - 1, x);
}
int main()
{
    int a[100], n, x;
    do
    {
        cout << "Cantidad de elementos (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    cout << "Ingrese los elementos ORDENADOS de menor a mayor" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    cout << "Valor a buscar: ";
    cin >> x;
    int pos = busquedaBinaria(a, 0, n - 1, x);
    if (pos == -1)
        cout << "No se encontro";
    else
        cout << "Encontrado en la posicion " << pos;
    return 0;
}
