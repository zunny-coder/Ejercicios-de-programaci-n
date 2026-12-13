#include <iostream>
using namespace std;
int main ()
{
    long long n, inv = 0;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    bool negativo = n < 0;
    if (negativo)
        n = -n;
    while (n > 0)
    {
        inv = inv * 10 + n % 10;
        n /= 10;
    }
    if (negativo)
        inv = -inv;
    cout << "Numero invertido: " << inv;

    return 0;
}