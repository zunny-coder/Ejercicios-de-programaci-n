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
    for (int i = 0; i < n; i++)
    {
        bool yaContado = false;
        for (int j = 0; j < i; j++)
            if (a[j] == a[i])
            {
                yaContado = true;
                break;
            }
        if (yaContado)
            continue;
        int cont = 0;
        for (int j = i; j < n; j++)
            if (a[j] == a[i])
                cont++;
        cout << a[i] << " aparece " << cont << " vez/veces" << endl;
    }
    return 0;
}