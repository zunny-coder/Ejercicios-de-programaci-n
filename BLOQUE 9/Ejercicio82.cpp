#include <iostream>
using namespace std;
int main()
{
    int a[100], n, x;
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
    cout << "Valor a buscar: ";
    cin >> x;
    bool hallado = false;
    for (int i = 0; i < n; i++)
        if (a[i] == x)
        {
            cout << "Posicion " << i << endl;
            hallado = true;
        }
    if (!hallado)
        cout << "No se encontro";
    return 0;
}
