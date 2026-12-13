#include <iostream>
using namespace std;
int main()
{
    int a[100], n;
    long long suma = 0;
    do
    {
        cout << "Cantidad de elementos (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    int *p = a;
    for (int i = 0; i < n; i++)
    {
        cout << "Elemento " << i + 1 << ": ";
        cin >> *(p + i);
    }
    for (p = a; p < a + n; p++)
        suma += *p;
    cout << "Suma = " << suma;
    return 0;
}
