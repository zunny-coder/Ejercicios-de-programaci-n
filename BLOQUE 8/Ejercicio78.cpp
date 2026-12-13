#include <iostream>
using namespace std;
int main()
{
    int base[100], a[100], n;
    long long compBurbuja = 0, compSeleccion = 0, compInsercion = 0;
    do
    {
        cout << "Cantidad de elementos (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> base[i];
    }

    // Bubble Sort
    for (int i = 0; i < n; i++)
        a[i] = base[i];
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
        {
            compBurbuja++;
            if (a[j] > a[j + 1])
            {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }

    // Selection Sort
    for (int i = 0; i < n; i++)
        a[i] = base[i];
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            compSeleccion++;
            if (a[j] < a[min])
                min = j;
        }
        int tmp = a[i];
        a[i] = a[min];
        a[min] = tmp;
    }

    // Insertion Sort
    for (int i = 0; i < n; i++)
        a[i] = base[i];
    for (int i = 1; i < n; i++)
    {
        int clave = a[i];
        int j = i - 1;
        while (j >= 0)
        {
            compInsercion++;
            if (a[j] > clave)
            {
                a[j + 1] = a[j];
                j--;
            }
            else
                break;
        }
        a[j + 1] = clave;
    }

    cout << "Bubble Sort:    " << compBurbuja << " comparaciones" << endl;
    cout << "Selection Sort: " << compSeleccion << " comparaciones" << endl;
    cout << "Insertion Sort: " << compInsercion << " comparaciones";
    return 0;
}
