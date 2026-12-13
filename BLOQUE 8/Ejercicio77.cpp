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
    int pila[400], tope = -1;
    pila[++tope] = 0;
    pila[++tope] = n - 1;
    while (tope >= 0)
    {
        int alto = pila[tope--];
        int bajo = pila[tope--];
        if (bajo < alto)
        {
            int pivote = a[alto];
            int i = bajo - 1;
            for (int j = bajo; j < alto; j++)
                if (a[j] <= pivote)
                {
                    i++;
                    int tmp = a[i];
                    a[i] = a[j];
                    a[j] = tmp;
                }
            int tmp = a[i + 1];
            a[i + 1] = a[alto];
            a[alto] = tmp;
            int p = i + 1;
            pila[++tope] = bajo;
            pila[++tope] = p - 1;
            pila[++tope] = p + 1;
            pila[++tope] = alto;
        }
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
