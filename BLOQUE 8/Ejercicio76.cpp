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
    int t[100];
    // se mezclan bloques de tamanio 1, 2, 4, 8... (divide y venceras de abajo hacia arriba)
    for (int ancho = 1; ancho < n; ancho *= 2)
    {
        for (int izq = 0; izq < n; izq += 2 * ancho)
        {
            int medio = (izq + ancho < n) ? izq + ancho : n;
            int der = (izq + 2 * ancho < n) ? izq + 2 * ancho : n;
            int i = izq, j = medio, k = izq;
            while (i < medio && j < der)
            {
                if (a[i] <= a[j])
                    t[k++] = a[i++];
                else
                    t[k++] = a[j++];
            }
            while (i < medio)
                t[k++] = a[i++];
            while (j < der)
                t[k++] = a[j++];
        }
        for (int k = 0; k < n; k++)
            a[k] = t[k];
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
