#include <iostream>
using namespace std;
int main ()
{
    long long n, copia, inv = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    copia = n;
    while (copia > 0)
    {
        inv = inv * 10 + copia % 10;
        copia /= 10;
    }
    if (inv == n)
        cout << n << " es capicua";
    else
        cout << n << " no es capicua";

    return 0;
}