#include <iostream>
using namespace std;
int main()
{
    int a[100], b[100], u[200], na, nb, nu = 0;
    do
    {
        cout << "Cantidad de elementos del primer arreglo (1-100): ";
        cin >> na;
    } while (na < 1 || na > 100);
    for (int i = 0; i < na; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    do
    {
        cout << "Cantidad de elementos del segundo arreglo (1-100): ";
        cin >> nb;
    } while (nb < 1 || nb > 100);
    for (int i = 0; i < nb; i++)
    {
        cout << "b[" << i << "] = ";
        cin >> b[i];
    }
    for (int i = 0; i < na + nb; i++)
    {
        int valor = (i < na) ? a[i] : b[i - na];
        bool existe = false;
        for (int j = 0; j < nu; j++)
            if (u[j] == valor)
            {
                existe = true;
                break;
            }
        if (!existe)
        {
            u[nu] = valor;
            nu++;
        }
    }
    cout << "Union: ";
    for (int i = 0; i < nu; i++)
        cout << u[i] << " ";
    return 0;
}